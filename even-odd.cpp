// Even Odd

#include <stdio.h>
#include <conio.h>

void main()
{
    int num;
    int digit;
    int sum;

    clrscr();

    printf("Enter a number to check Even or Odd :");
    scanf("%d",&num);

    if (num % 2 == 0)
        printf("\n %d is an Even number",num);
    else
        printf("\n %d is an Odd number",num);

    getch();
}
