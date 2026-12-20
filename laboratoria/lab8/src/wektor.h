#ifndef WEKTOR_H
#define WEKTOR_H

typedef struct {
        int *dane;
        int pojemnosc;
	int rozmiar;
} wektor_t;

int wektor_dodaj(wektor_t *w, int n);

void wektor_zwolnij (wektor_t *w);

wektor_t *wektor_tworz (void);

#endif
