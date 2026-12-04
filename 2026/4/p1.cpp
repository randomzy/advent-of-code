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
    while(std::getline(std::cin, l)) {
        std::cout << solve(l) << std::endl;
        res += solve(l);
    };
    std::cout << res << std::endl;
}