#include "skorowidz.h"
#include <stdlib.h>
#include <stdio.h>

void zainicjuj_skorowidz(int argc, char **argv, skorowidz_t *skorowidz) {
    int i;

    skorowidz->ile_slow = 0;
    skorowidz->slowa = NULL;
    skorowidz->linie = NULL;

    if (argc < 3)
        return; 

    skorowidz->slowa = malloc((argc - 2) * sizeof *skorowidz->slowa);
    skorowidz->linie = malloc((argc - 2) * sizeof *skorowidz->linie);
    if (skorowidz->slowa == NULL || skorowidz->linie == NULL) {
        fprintf(stderr, "%s: blad: brak pamieci\n", argv[0]);
        exit(EXIT_FAILURE);
    }

    for (i = 2; i < argc; i++) 
    {
        skorowidz->slowa[i - 2] = argv[i];
        skorowidz->linie[i - 2] = wektor_tworz();
        if (skorowidz->linie[i - 2] == NULL) {
            fprintf(stderr, "%s: blad: brak pamieci\n", argv[0]);
            exit(EXIT_FAILURE);
        }
    }
	skorowidz->ile_slow = argc - 2;
}

void dodaj_pozycje_skorowidza( skorowidz_t *skorowidz, int i, int linia ) {
        if( wektor_dodaj( skorowidz->linie[i], linia ) == -1 ) {
                fprintf( stderr, "blad: brak pamieci\n" );
                exit( EXIT_FAILURE );
        }
}

void wypisz_skorowidz( skorowidz_t *skorowidz) {
  int i,j;

  for( i= 0; i < skorowidz->ile_slow; i++ )
  {
    if( skorowidz->linie[i]->rozmiar > 0 ) {
      printf( "słowo \"%s\" wystąpiło w liniach:", skorowidz->slowa[i] );
      for( j= 0; j < skorowidz->linie[i]->rozmiar; j++ )
        printf( " %d", skorowidz->linie[i]->dane[j] );
      printf( "\n" );
    } else {
      printf( "nie napotkano słowa \"%s\"\n", skorowidz->slowa[i] );
    }
  }
}

void zwolnij_skorowidz( skorowidz_t *skorowidz ) {
        int i;

        for( i= 0; i < skorowidz->ile_slow; i++ )
                wektor_zwolnij( skorowidz->linie[i] );

        free( skorowidz->linie );
        free( skorowidz->slowa );//same slowa nie sa zwalniane bo to wskazniki do argv
    
}
