#include<stdio.h>

int main(){

    int a=10;
    int b=5;

    printf("Addition of a&b=%d\n",a+b);
    printf("Subtraction of a&b=%d\n",a-b);
    printf("Multiplication of a&b=%d\n",a*b);
    printf("Division of a&b=%d\n",a/b);
    printf("Modulus of a&b=%d\n",a%b);
    printf("a==b=%d\n",a==b);
    printf("a!=b=%d\n",a!=b);
    printf("a>b=%d\n",a>b);
    printf("a<b=%d\n",a<b);
    printf("a>=b=%d\n",a>=b);
    printf("a<=b=%d\n",a<=b);

    printf("a&&b=%d\n",a&&b);
    printf("a||b=%d\n",a||b);
    printf("!a=%d\n",!a);
    printf("!b=%d\n",!b);

    //bitwise operators
    
    printf("a|b=%d\n",a|b);
    printf("a&b=%d\n",a&b);
    printf("-b=%d\n",!b);
    printf("a^b=%d\n",a^b);
    printf("a>>1=%d\n",a>>1);
    printf("a<<1=%d\n",a<<1);

    
}