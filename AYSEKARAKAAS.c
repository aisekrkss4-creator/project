#include <stdio.h>
#include <string.h>
#include <ctype.h>

/* ============================= */
/* SEZAR SIFRELEME (3 KAYDIRMA) */
/* ============================= */
void sezar_sifrele(char metin[])
{
    int i;
    char harf;

    for (i = 0; metin[i] != '\0'; i++)
    {
        harf = metin[i];

        if (harf >= 'a' && harf <= 'z')
        {
            harf = harf + 3;

            if (harf > 'z')
            {
                harf = harf - 26;
            }

            metin[i] = harf;
        }
        else if (harf >= 'A' && harf <= 'Z')
        {
            harf = harf + 3;

            if (harf > 'Z')
            {
                harf = harf - 26;
            }

            metin[i] = harf;
        }
    }
}

/* ============================= */
/* SEZAR SIFRE COZME */
/* ============================= */
void sezar_coz(char metin[])
{
    int i;
    char harf;

    for (i = 0; metin[i] != '\0'; i++)
    {
        harf = metin[i];

        if (harf >= 'a' && harf <= 'z')
        {
            harf = harf - 3;

            if (harf < 'a')
            {
                harf = harf + 26;
            }

            metin[i] = harf;
        }
        else if (harf >= 'A' && harf <= 'Z')
        {
            harf = harf - 3;

            if (harf < 'A')
            {
                harf = harf + 26;
            }

            metin[i] = harf;
        }
    }
}

/* ============================= */
/* ATBASH SIFRELEME / COZME */
/* ============================= */
void atbash_sifre(char metin[])
{
    int i;
    char harf;

    for (i = 0; metin[i] != '\0'; i++)
    {
        harf = metin[i];

        if (harf >= 'a' && harf <= 'z')
        {
            metin[i] = 'z' - (harf - 'a');
        }
        else if (harf >= 'A' && harf <= 'Z')
        {
            metin[i] = 'Z' - (harf - 'A');
        }
    }
}

/* ============================= */
/* ZIGZAG SIFRELEME (2 SATIR) */
/* ============================= */
void zigzag_sifrele(char metin[])
{
    char gecici[200];
    int i;
    int index = 0;

    for (i = 0; metin[i] != '\0'; i = i + 2)
    {
        gecici[index] = metin[i];
        index++;
    }

    for (i = 1; metin[i] != '\0'; i = i + 2)
    {
        gecici[index] = metin[i];
        index++;
    }

    gecici[index] = '\0';

    strcpy(metin, gecici);
}

/* ============================= */
/* ZIGZAG COZME */
/* ============================= */
void zigzag_coz(char metin[])
{
    char gecici[200];
    int uzunluk;
    int yarisi;
    int i;
    int cift = 0;
    int tek;

    uzunluk = strlen(metin);
    yarisi = (uzunluk + 1) / 2;
    tek = yarisi;

    for (i = 0; i < uzunluk; i++)
    {
        if (i % 2 == 0)
        {
            gecici[i] = metin[cift];
            cift++;
        }
        else
        {
            gecici[i] = metin[tek];
            tek++;
        }
    }

    gecici[i] = '\0';
    strcpy(metin, gecici);
}

/* ============================= */
/* MAIN FONKSIYONU */
/* ============================= */
int main()
{
    int anaMenuSecim;
    int islemSecim;
    char mesaj[200];

    while (1)
    {
        printf("\n==============================\n");
        printf("  SIFRELEME TEKNIGI MENUSU\n");
        printf("==============================\n");
        printf("1 - Sezar Sifreleme\n");
        printf("2 - Atbash Sifreleme\n");
        printf("3 - ZigZag Sifreleme\n");
        printf("0 - Cikis\n");
        printf("Seciminizi giriniz: ");
        scanf("%d", &anaMenuSecim);
        getchar();

        if (anaMenuSecim == 0)
        {
            printf("\nProgramdan cikiliyor...\n");
            break;
        }

        while (1)
        {
            printf("\n------------------------------\n");
            printf("        ISLEM MENUSU\n");
            printf("------------------------------\n");
            printf("1 - Mesaji sifrele\n");
            printf("2 - Mesaji coz\n");
            printf("0 - Ana menuye don\n");
            printf("Seciminizi giriniz: ");
            scanf("%d", &islemSecim);
            getchar();

            if (islemSecim == 0)
            {
                printf("\nAna menuye donuluyor...\n");
                break;
            }

            printf("\nMesaji giriniz: ");
            fgets(mesaj, 200, stdin);
            mesaj[strcspn(mesaj, "\n")] = '\0';

            if (anaMenuSecim == 1)
            {
                if (islemSecim == 1)
                    sezar_sifrele(mesaj);
                else
                    sezar_coz(mesaj);
            }
            else if (anaMenuSecim == 2)
            {
                atbash_sifre(mesaj);
            }
            else if (anaMenuSecim == 3)
            {
                if (islemSecim == 1)
                    zigzag_sifrele(mesaj);
                else
                    zigzag_coz(mesaj);
            }

            printf("\nSonuc:\n");
            printf(">>> %s\n", mesaj);
        }
    }

    printf("\nProgram basariyla sonlandirildi.\n");
    return 0;
}
