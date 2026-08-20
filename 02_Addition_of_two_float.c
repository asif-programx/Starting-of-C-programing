#include <stdio.h>
int main (){

float number1, number2, sum;   
//while(1) // infinite loop for running the program until user exit 
{

    printf("Inter First number\n");
    scanf("%f", &number1);

    printf("Inter Second number\n");
    scanf("%f", &number2);

    sum = number1 + number2;      // store the sum of two numbers in variable sum

    printf("Your sum is: %f\n", sum);
   
}
    return 0;
}