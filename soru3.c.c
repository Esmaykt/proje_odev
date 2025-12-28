#include <stdio.h>
#include <string.h>

/*
   SEZAR SIFRELEME
    */
void sezarSifrele(char mesaj[], int anahtar)
{
    for (int i = 0; mesaj[i] != '\0'; i++)
    {
        if (mesaj[i] >= 'a' && mesaj[i] <= 'z')
        {
            mesaj[i] = (mesaj[i] - 'a' + anahtar) % 26 + 'a';
        }
        else if (mesaj[i] >= 'A' && mesaj[i] <= 'Z')
        {
            mesaj[i] = (mesaj[i] - 'A' + anahtar) % 26 + 'A';
        }
    }
}

/*
   SEZAR COZME
    */
void sezarCoz(char mesaj[], int anahtar)
{
    for (int i = 0; mesaj[i] != '\0'; i++)
    {
        if (mesaj[i] >= 'a' && mesaj[i] <= 'z')
        {
            mesaj[i] = (mesaj[i] - 'a' - anahtar + 26) % 26 + 'a';
        }
        else if (mesaj[i] >= 'A' && mesaj[i] <= 'Z')
        {
            mesaj[i] = (mesaj[i] - 'A' - anahtar + 26) % 26 + 'A';
        }
    }
}

int main()
{
    char mesaj[100];
    int anahtar;

    /*  ALIÞTIRMA 4.1'e ait çözümü gerçekleştirecek */
    printf("Sifrelemek istediginiz mesaji girin: ");
    fgets(mesaj, sizeof(mesaj), stdin);

    printf("Anahtar degerini girin: ");
    scanf("%d", &anahtar);
    getchar();

    sezarSifrele(mesaj, anahtar);
    printf("Sifrelenmis Mesaj: %s\n", mesaj);

    /*  ALIÞTIRMA 4.2'e ait çözümü gerçekleştirecek */
    char sifreliMesaj[100];
    int varsayilanAnahtar = 13;

    printf("Cozulmesini istediginiz sifreli mesaji girin: ");
    fgets(sifreliMesaj, sizeof(sifreliMesaj), stdin);

    sezarCoz(sifreliMesaj, varsayilanAnahtar);
    printf("Cozulmus Mesaj: %s", sifreliMesaj);

    return 0;
}
