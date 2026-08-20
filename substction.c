#include <stdio.h>
int main (){
float number1, number2, sub;

printf("Enter first Number: ");
scanf("%f", &number1);

printf("Enter second number: ");
scanf("%f", &number2);

sub = number1 - number2;

printf("Your sub is: %f", sub);

return 0;
}