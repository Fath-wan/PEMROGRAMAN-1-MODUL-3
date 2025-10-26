#include <stdio.h>

int main()
{
    int angka;

    printf("Masukkan angka: ");
    scanf("%d", &angka);

    if (angka >= 20 && angka <= 99)
    {
        printf("Puluhan\n");
    }
    else if (angka >= 10 && angka < 20)
    {
        printf("Belasan\n");
    }
    else if (angka >= 1 && angka < 10)
    {
        printf("Satuan\n");
    }
    else if (angka == 0)
    {
        printf("NOL\n");
    }
    else
    {
        printf("Angka melebihi limit\n");
    }

    return 0;
}
