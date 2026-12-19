#include "wektor.h"
#include <stdlib.h>
wektor_t *wektor_tworz () { //zobaczymy czy nie lepiej bedzie jak bedzie zwracal wektor_t
	wektor_t *w = malloc (sizeof w);
	w->rozmiar = 0;
	w->pojemnosc = 4;
	w->dane = malloc (4 * sizeof w->dane);
	return w;
}

int wektor_dodaj(wektor_t *w, int n) { //mam watpliwosci czy int na pewno tutaj zadziala. w poprzedniej wersji ta funkcja zwracala list_t
	
	if (w->rozmiar == w->pojemnosc) {
		w->dane = realloc (w->dane, 2 * sizeof (w->dane[0]));
		if (w->dane == NULL)
			return -1;
		w->pojemnosc *= 2*(w->pojemnosc);
	}
	
		w->dane[w->rozmiar] = n;
		w->rozmiar++;
		return n;
}
        

void wektor_zwolnij (wektor_t *w) {
	for (int i = w->pojemnosc; i >= 0; i--) {
		free(w->dane + i);
	}
}
