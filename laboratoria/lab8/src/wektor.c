#include "wektor.h"
#include <stdlib.h>
wektor_t *wektor_tworz () { 
	wektor_t *w = malloc (sizeof (*w));
	if (w == NULL) 
		return NULL; //trzeba obsluzyc ten przypadek
	w->rozmiar = 0;
	w->pojemnosc = 4;
	w->dane = malloc (4 * sizeof (*w->dane));
	if (w->dane == NULL) {
		free (w);
		return NULL; //podobnie jak ten
	}
	return w;
}

int wektor_dodaj(wektor_t *w, int n) { //funkcja zwraca -1 gdy zabraknie pamieci na stercie. trzeba to osbsluzyc
	if (w == NULL)
		return -1;

	if (w->rozmiar == w->pojemnosc) {
		w->pojemnosc *= 2;
		w->dane = realloc (w->dane, w->pojemnosc * sizeof (w->dane)); //niby gemini sugerowal cos innego ale imo powinno byc git
		if (w->dane == NULL)
			return -1;
	}
	
		w->dane[w->rozmiar] = n;
		w->rozmiar++;
		return n;
}
        

void wektor_zwolnij (wektor_t *w) { //Segmentation fault :(
	if (w == NULL) {
		return;
	}
	free (w->dane);
	free (w);
}

