#ifndef LIST_H
#define LIST_H

typedef struct e {
        int *dane;
        int pojemnosc;
	int rozmiar;
} wektor_t;

int wektor_dodaj(wektor_t *wektor, int n);

void wektor_zwolnij (wektor_t *w);

wektor_t *wektor_tworz ();

#endif
