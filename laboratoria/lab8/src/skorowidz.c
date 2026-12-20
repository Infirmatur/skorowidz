#include "skorowidz.h"
#include <stdlib.h>
#include <stdio.h>
//gdzies jest wyciek pamieci !!!
void zainicjuj_skorowidz( int argc, char **argv, skorowidz_t * skorowidz ) {
        int i;
        skorowidz->ile_slow= argc-2; //jesli nie podasz argumentow to program sie zapetla 2 komentarze dalej
        skorowidz->slowa = malloc( skorowidz->ile_slow * sizeof * skorowidz->slowa );
        skorowidz->licznik = malloc( skorowidz->ile_slow * sizeof * skorowidz->licznik );
        skorowidz->linie = malloc( skorowidz->ile_slow * sizeof * skorowidz->linie );
  for( i= 2; i < argc; i++ ) {
    skorowidz->slowa[i-2]= argv[i];
    skorowidz->licznik[i-2]= 0;
    skorowidz->linie[i-2] = 0;//wczesniej bylo skorowidz->linie[i-2] = NULL, teraz mozliwe ze niepotrzebne.
  }
}

void dodaj_pozycje_skorowidza( skorowidz_t *skorowidz, int i, int linia, wektor_t *w ) {
        skorowidz->licznik[i]++;
        skorowidz->linie[i] = wektor_dodaj(w, linia );
}

void wypisz_skorowidz( skorowidz_t *skorowidz, wektor_t *w ) {
  int i,j;

  for( i= 0; i < skorowidz->ile_slow; i++ ) {//poniewaz ile_slow = -1, program sie zapetla
    if( skorowidz->licznik[i] > 0 ) {
      printf( "słowo \"%s\" wystąpiło w liniach:", skorowidz->slowa[i] );
      printf( "\n" );
      for (j = 0; j < w->rozmiar; j++) {
	      printf ("%d\n", w->dane[j]);
      }
    } else {
      printf( "nie napotkano słowa \"%s\"\n", skorowidz->slowa[i] );
    }
  }
}
