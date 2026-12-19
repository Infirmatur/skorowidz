#include "pomocnicze.h"
#include <string.h>

int jest_slowo(const char *linia, const char *slowo)
{
    int dlugosc = strlen(slowo);
    const char *od = linia;
    const char *p;

    if (dlugosc == 0)
        return 0;

    while ((p = strstr(od, slowo)) != NULL) {
        unsigned char nast = (unsigned char)p[dlugosc];
        int przed;
        int po;

        if (p == linia) {
            przed = 1;
        } else {
            unsigned char pop = (unsigned char)p[-1];
            przed = !((pop >= 'a' && pop <= 'z') || (pop >= 'A' && pop <= 'Z') || (pop >= '0' && pop <= '9') || pop >= 128);
        }

        po = !((nast >= 'a' && nast <= 'z') || (nast >= 'A' && nast <= 'Z') || (nast >= '0' && nast <= '9') || nast >= 128);

        if (przed && po)
            return 1;

        od = p + 1;
    }
    return 0;
}
