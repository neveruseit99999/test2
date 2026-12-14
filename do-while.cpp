// Program to print the Sum of two numbers using 'Do While Loop'

#include <stdio.h>
#include <conio.h>

void main() 
{
    int num;
    int digit;
    int sum;

    clrscr();

    printf("\n Enter a number: ");
    scanf("%d",&num);

    sum = 0;

    do
    {
        digit = num % 10;
        sum = sum + digit;
        num = num / 10;
    } while(num > 0);

    printf("\n The sum of digits is: %d",sum);

    getch();
}
