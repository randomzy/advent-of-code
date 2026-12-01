#include <algorithm>
#include <cstdio>
#include <iostream>
#include <unordered_map>
#include <vector>

int main()
{
    int a;
    std::unordered_map<int, int> m;
    while (scanf("%d", &a) == 1)
    {
        m[a]++;
    }
    std::vector<std::pair<int, int>> f(std::begin(m), std::end(m));
    std::sort(std::begin(f), std::end(f), [](const auto &a, const auto &b) { return a.second < b.second; });
    std::cout << f[0].first * f[1].first * f[2].first << std::endl;
}
