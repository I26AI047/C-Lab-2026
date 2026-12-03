#include <stdio.h>

int main() {
    long sec = 31558150;
    long d, h, m, rem;

    d = sec / 86400;
    rem = sec % 86400;

    h = rem / 3600;
    rem = rem % 3600;

    m = rem / 60;
    rem = rem % 60;

    printf("Days = %ld\n", d);
    printf("Hours = %ld\n", h);
    printf("Minutes = %ld\n", m);
    printf("Seconds = %ld\n", rem);

    return 0;
}
