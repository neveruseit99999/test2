#include <stdio.h>
#include <conio.h>

void main()
{
    int a;
    int b;
    int c;
    int greatest;

    clrscr();

    printf("Enter three numbers:");
    scanf("%d%d%d", &a, &b, &c);

    greatest = (a>b)?((a>c)?a:c):(b>c)?b:c;

    printf("\n Greatest Number = %d", greatest);

    getch();
}
