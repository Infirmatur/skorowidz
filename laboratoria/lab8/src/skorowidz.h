#ifndef SKOROWIDZ_H
#define SKOROWIDZ_H

#include "wektor.h"

typedef struct {
        int ile_slow;
        char **slowa;
        int *licznik;
        int *linie;
} skorowidz_t;

void zainicjuj_skorowidz(int argc, char **argv, skorowidz_t *s);
void dodaj_pozycje_skorowidza(skorowidz_t *s, int i, int linia, wektor_t *w);
void wypisz_skorowidz(skorowidz_t *s, wektor_t *w);

#endif
