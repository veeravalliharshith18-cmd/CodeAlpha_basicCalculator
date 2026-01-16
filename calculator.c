#include<stdio.h>

int main(){
    float a,b,result;
    char operator;

    printf("enter an operator(+,-,*,/):");
    scanf("%c",&operator);

    printf("enter values of a and b:");
    scanf("%f %f",&a,&b);

    switch(operator){
      case'+' : // addition
         result = a + b;
         printf("sum = %.2f",result);
         break;
      case'-': // subtraction
        result = a - b;
        printf("difference = %.2f",result);
        break;
      case'*': // multiplication
        result = a*b;
        printf("multiplication = %.2f",result);
        break;
      case'/' : // division
        if(b == 0){
            printf("division not possible!");
        }else{
            result = a / b;
            printf("division = %.2f",result);
        }       
        break;

       default : 
         printf("invalid operator"); 
    }

    return 0;
}
