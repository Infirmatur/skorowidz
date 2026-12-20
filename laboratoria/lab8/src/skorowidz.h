#ifndef SKOROWIDZ_H
#define SKOROWIDZ_H

#include "wektor.h"

typedef struct {
        int ile_slow;
        char **slowa;
        wektor_t **linie;
} skorowidz_t;

void zainicjuj_skorowidz(int argc, char **argv, skorowidz_t *s);
void dodaj_pozycje_skorowidza(skorowidz_t *s, int i, int linia);
void wypisz_skorowidz(skorowidz_t *s);
void zwolnij_skorowidz(skorowidz_t *s);

#endif
