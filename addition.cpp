// Write a program to find the addition of two numbers

#include <stdio.h>
#include <conio.h>

void main()
{ 
    int num1;
    int num2;
    int sum;

    clrscr();

    printf("Enter the first number: ");
    scanf("%d", &num1);
    printf("Enter the second number: ");
    scanf("%d", &num2);

    sum = num1 + num2; 

    printf("\nsum = %d" , sum);

    getch();
}
