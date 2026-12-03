#include "../../utils.h"

int main()
{
    int res = 0;
    const auto m = readMatrix<char>(std::cin);
    for (int r = 0; r < m.r(); r++) { 
        for (int c = 0; c < m.c(); c++) {
            if (m.at({r, c}) == '#') {
                for (int dr = 0; dr < m.r() - r; dr++) {
                    for (int dc = 1; dc < m.c() - c; dc++) {
                        Index p1 = {r+dr, c+dc};
                        Index p2 = {r+dc, c-dr};
                        if (p2.col < 0 || p2.col >= m.c() || p2.row < 0 || p2.row >= m.r())
                            continue;
                        Index p3 = {r+dr+dc, c+dc-dr};
                        if (p3.col < 0 || p3.col >= m.c() || p3.row < 0 || p3.row >= m.r())
                            continue;
                        if (m.at(p1) == '#' && m.at(p2) == '#' && m.at(p3) == '#')
                            res++;
                    }
                }
            }
        }
    }
    std::cout << res << std::endl;
}