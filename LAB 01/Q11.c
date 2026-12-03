#include <stdio.h>

int main() {
    long sec, h, m, s, rem;

    printf("Enter total seconds: ");
    scanf("%ld", &sec);

    h = sec / 3600;
    rem = sec % 3600;

    m = rem / 60;
    s = rem % 60;

    printf("Time = %ld:%ld:%ld\n", h, m, s);

    return 0;
}
