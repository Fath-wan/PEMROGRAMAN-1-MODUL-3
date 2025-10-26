#include <stdio.h>

int main()
{
    int td, hari, sd, jam, menit, detik;

    scanf("%d", &td);

    hari = td / 86400;
    sd = td % 86400;
    jam = sd / 3600;
    sd %= 3600;
    menit = sd / 60;
    detik = sd % 60;

    if (hari > 0)
    {
        printf("%d hari %02d:%02d:%02d\n", hari, jam, menit, detik);
    }
    else
    {
        printf("%02d:%02d:%02d\n", jam, menit, detik);
    }

    return 0;
}
