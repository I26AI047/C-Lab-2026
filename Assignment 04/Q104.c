#include <stdio.h>

enum color
{
    RED = 1,
    GREEN,
    BLUE,
    YELLOW,
    WHITE,
    BLACK
};

int main()
{
    enum color c;
    int choice;
    printf("1 - RED\n2 - GREEN\n3 - BLUE\n4 - YELLOW\n5 - WHITE\n6 - BLACK\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);
    c = (enum color)choice;
    switch (c)
    {
    case RED:
        printf("RED = #FF0000\n");
        break;
    case GREEN:
        printf("GREEN = #00FF00\n");
        break;
    case BLUE:
        printf("BLUE = #0000FF\n");
        break;
    case YELLOW:
        printf("YELLOW = #FFFF00\n");
        break;
    case WHITE:
        printf("WHITE = #FFFFFF\n");
        break;
    case BLACK:
        printf("BLACK = #000000\n");
        break;
    default:
        printf("Invalid choice\n");
    }
    return 0;
}
