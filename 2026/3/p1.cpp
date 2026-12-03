#include "../../utils.h"

int main()
{
    int res = 0;
    const auto m = readMatrix<char>(std::cin);
    for (int r = 0; r < m.r(); r++) { 
        for (int c = 0; c < m.c(); c++) {
            if (m.at({r,c}) == '#') {
                const auto l = std::min(m.c() - c, m.r() - r);
                for (int i = 1; i < l; i++) {
                    if (m.at({r,c+i}) == '#' && m.at({r+i,c}) == '#' && m.at({r+i,c+i}) == '#')
                        res++;
                }
            }
        }
    }
    std::cout << res << std::endl;
}