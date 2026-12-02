#include <iostream>

int cti(int c)
{
    switch (c)
    {
        case 'r': return 0;
        case 'o': return 1;
        case 'y': return 2;
        case 'g': return 3;
        case 'b': return 4;
        case 'v': return 5;
        default: return -1;
    }
}

int dist(int l, int r)
{
    if (l == r) return 6;
    if (l < r) return r - l;
    return r + 6 - l;
}

int main()
{
    std::string l;
    std::getline(std::cin, l);
    int r = 'r';
    int d = 0;
    for (int i = 0; i < l.size(); i++) {
        int m = 0;
        int p = 0;
        for (int j = i; j < l.size(); j++) {
            int cd = dist(cti(r), cti(l[j]));
            if (cd > m) {
                m = cd;
                p = j;
            }
        }
        r = l[p];
        std::swap(l[i], l[p]);
        d += m;
    }
    std::cout << d << std::endl;
}