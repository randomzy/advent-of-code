#include <algorithm>
#include <iostream>
#include <string>


int solve(std::string s)
{
    std::string l(s.length(), '?');
    for (int i = 1; i < s.length(); i++) {
        int j = 0;
        for (; j < s.length(); j++) {
            if(l[j%i] == '?' && s[j] != '?') {
                l[j%i] = s[j];
            }
            if (l[j%i] != '?' && l[j%i] != s[j] && s[j] != '?') {
                std::fill(std::begin(l), std::end(l), '?');
                break;
            }
        }
        if (j == s.length()) {
            return i;
        }
    }
    return s.length();
};

int main()
{
    int res = 0;
    std::string l;
    std::string ll;
    while(std::getline(std::cin, l)) {
        ll += l;
    };
    std::cout << solve(ll) << std::endl;
}