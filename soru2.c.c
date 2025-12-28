#include <stdio.h>

#define BOYUT 5

int labirent[BOYUT][BOYUT] = {
    {1, 0, 1, 1, 1},
    {1, 0, 1, 0, 1},
    {1, 1, 1, 0, 1},
    {0, 0, 1, 1, 1},
    {1, 1, 1, 0, 1}
};

int yol[BOYUT][BOYUT] = {0};

/* Gecerli hareket kontrolu */
int gecerliMi(int x, int y)
{
    if (x >= 0 && x < BOYUT &&y >= 0 && y < BOYUT &&labirent[x][y] == 1 &&yol[x][y] == 0)
        return 1;

    return 0;
}

/* Recursive yol bulma (Backtracking) */
int yolBul(int x, int y)
{
    /* Cikis noktasi */
    if (x == BOYUT - 1 && y == BOYUT - 1)
    {
        yol[x][y] = 1;
        return 1;
    }

    if (gecerliMi(x, y))
    {
        yol[x][y] = 1;

        /* asagi */
        if (yolBul(x + 1, y))
            return 1;

        /* saga */
        if (yolBul(x, y + 1))
            return 1;

        /* yukari */
        if (yolBul(x - 1, y))
            return 1;

        /* sola */
        if (yolBul(x, y - 1))
            return 1;


        yol[x][y] = 0;
        return 0;
    }

    return 0;
}

void yoluYazdir()
{
    for (int i = 0; i < BOYUT; i++)
    {
        for (int j = 0; j < BOYUT; j++)


            printf("%d ", yol[i][j]);


            printf("\n");
    }
}

int main()
{
    if (labirent[0][0] == 0 || labirent[BOYUT - 1][BOYUT - 1] == 0)
    {
        printf("Labirent gecersiz!\n");


        return 0;
    }

    if (yolBul(0, 0))
    {
        printf("Cikis yolu bulundu:\n");

        yoluYazdir();
    }
    else
    {
        printf("Cikis yolu bulunamadi.\n");
    }

    return 0;
}
