#include <stdio.h>
#include <conio.h>
void main()
{
float num1;
float num2;
float result;
char operator;
clrscr();
printf("Enter first number :");
scanf("%f", &num1);
printf("Enter second number :");
scanf("%f", &num2);
printf("Enter operator (+, -, *, /):");
scanf(" %c", &operator);
switch(operator)
{
case '+':
result = num1 + num2;
printf("Result = %.2f", result);
break;
case '-':
result = num1 - num2;
printf("Result = %.2f", result);
break;
case '*':
result = num1 * num2;
printf("Result = %.2f", result);
break;
case '/':
if(num2 != 0)
{
result = num1 / num2;
printf("Result = %.2f", result);
}
else
{
printf("Division by zero is not possible.");
}
break;
default:
printf("Invalid operator.");
}
getch();
}
