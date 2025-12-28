#include <stdio.h>

// üçgen sayýlar

/* n'inci üçgen sayıyı recursive hesaplar */
int ucgenSayi(int n)
{
    if (n == 1)
        return 1;

    return n + ucgenSayi(n - 1);
}

/* N tane üçgen sayıyı yazar */
void ucgenDizisiYazdir(int n)
{
    if (n == 0)
        return;

    ucgenDizisiYazdir(n - 1);
    printf("%d ", ucgenSayi(n));
}

void ortaliSayisalUcgen(int n)
{
    int sayi = 1;

    for (int i = 1; i <= n; i++)
    {
        /* sol boşluklar (ortalamak için) */
        for (int bosluk = 0; bosluk < n - i; bosluk++)
            printf("   ");

        /* sayýları yazdır */
        for (int j = 1; j <= i; j++)
        {
            printf("%d", sayi);

            if (j < i)
                printf("     ");

            sayi++;
        }
        printf("\n");
    }
}

int main()
{
    int n;

    /*2.sorunun  1.öncülü */
    printf("Alistirma 2.1 icin N degerini girin: ");
    scanf("%d", &n);

    printf("Ucgen sayilar: ");
    ucgenDizisiYazdir(n);
    printf("\n\n");

    /*2. sorunun 2.öncülü*/
    printf("Alistirma 2.2 icin satir sayisini girin: ");
    scanf("%d", &n);

    ortaliSayisalUcgen(n);

    return 0;
}
