#include <stdio.h>
#include <stdlib.h>

int main()
{
    printf("-------------------------------\n");
    printf("     Simple Calculator\n");
    printf("-------------------------------\n");

    float Num1 = 0.0;
    float Num2 = 0.0;
    char operator = '\0';
    float result = 0.0;

    printf("Enter the first number: ");
    scanf("%f",&Num1);

    printf("Enter the operator (+,-,*,/): ");
    scanf(" %c",&operator);

    printf("Enter the second number: ");
    scanf("%f",&Num2);

    if(operator=='+'){
        result = Num1 + Num2;
    }

    else if (operator == '-'){
        result = Num1- Num2;
    }

    else if (operator == '*'){
        result = Num1 * Num2;
    }

    else if (operator == '/'){
       result = Num1/Num2;
    }

    else{
        printf("Please Enter a valid operator\n");
            return 1;
    }

    printf("-------------------------------\n");
    printf("      The result is %.2f\n",result);
    printf("-------------------------------\n");
    return 0;


}
