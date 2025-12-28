#include <stdio.h>

/*
  hocam bu fonksiyon bir harfin ünlü olup olmadığını kontrol eder.
  Eğer harf ünlüyse 1 döndürür.
  Eğer harf ünsüzse 0 döndürür.
*/
int unluMu(char harf)
{

    char unluler[5] = {'a', 'e', 'i', 'o', 'u'};
    int i;


    for (i = 0; i < 5; i++)
    {

        if (harf == unluler[i])
            return 1;
    }


    return 0;
}

/*
  bu fonksiyonda verilen bir sayının asal olup olmadığını kontrol eder.
  Asal sayı: sadece 1'e ve kendisine bölünen sayıdır.
*/
int asalMi(int sayi)
{
    int i;


    if (sayi < 2)
        return 0;


    for (i = 2; i < sayi; i++)
    {

        if (sayi % i == 0)
            return 0;
    }


    return 1;
}

int main(void)
{
    char ilk, orta;

    /* Harflerin ASCII deðerleri toplamını tutmak için */
    int toplam;

    /* Kaç tane geçerli isim olduğunu saymak için */
    int sayac = 0;

    /*
      ilk harf için a'dan z'ye kadar
      bütün harfleri sırayla deniyorum
    */
    for (ilk = 'a'; ilk <= 'z'; ilk++)
    {
        /*
          Orta harf için de yine
          a'dan z'ye kadar bütün harfleri deniyorum
        */
        for (orta = 'a'; orta <= 'z'; orta++)
        {
            /*
              şarta göre:
              - ilk ve üçüncü harf aynı olmalı
              ve Orta harf, ilk harften farklı türde olacak şekilde seçilmesi gerekir yani;
              biri ünlüyse diğeri ünsüz olacak
            */
            if (unluMu(ilk) != unluMu(orta))
            {
                toplam = ilk + orta + ilk;

                if (asalMi(toplam))
                {

                    printf("%c%c%c\n", ilk, orta, ilk);

                    sayac++;
                }
            }
        }
    }
    printf("\nToplam gecerli isim sayisi: %d\n", sayac);

    return 0;
}
