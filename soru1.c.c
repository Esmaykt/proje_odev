#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int ciro[12];
    int i, j;
    int max = 0;

    // Rastgele sayý üretimini baþlat
    srand(time(NULL));

    // 12 aylýk ciro deðerlerini oluþtur (1K - 10K)
    for (i = 0; i < 12; i++) {
        ciro[i] = rand() % 10 + 1; // 1K - 10K
        if (ciro[i] > max) {
            max = ciro[i];
        }
    }

    /*
       YATAY BAR GRAFÝÐÝ
      */
    printf("YATAY BAR GRAFIGI (Aylik Ciro)\n\n");

    for (i = 0; i < 12; i++) {
        printf("Ay %2d | ", i + 1);

        for (j = 0; j < ciro[i]; j++) {
            printf("*");
        }

        printf ("\n",ciro[i]);
    }

    /*
       DIKEY BAR GRAFÝÐÝ
      */
    printf("\nDIKEY BAR GRAFIGI (Aylik Ciro)\n\n");

    for (i = max; i >= 1; i--) {
        for (j = 0; j < 12; j++) {
            if (ciro[j] >= i) {
                printf("  *  ");
            } else {
                printf("     ");
            }
        }
        printf("\n");
    }

    // Ay numaralarýný yazdýrýr
    for (i = 1; i <= 12; i++) {
        printf(" %2d  ", i);
    }

    printf("\n\nNot: Ciro degerleri 1K - 10K arasinda rastgele uretilmistir.\n");

    return 0;
}
