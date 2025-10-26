#include <stdio.h>

int main()
{
    int numb;

    printf("Masukkan angka : ");
    scanf("%d", &numb);

    if (numb > 0)
    {
        printf("Positif\n");
    }
    else if (numb == 0)
    {
        printf("Nol\n");
    }
    else if (numb < 0)
    {
        printf("Negatif\n");
    }

    return 0;
}
