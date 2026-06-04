#include<stdio.h>

int main(){
    printf("** Mini Calculator**\n");
    float num1;
    float num2;

    printf("Enter first number: \n");
    scanf("%f", &num1);

    printf("Enter second number: \n");
    scanf("%f", &num2);

    printf("Addition: %.2f\n", num1 + num2);
    printf("Subtraction: %.2f\n", num1 - num2);
    printf("Multiplication: %.2f\n", num1 * num2);
    printf("Division: %.2f\n", num1 / num2);




}