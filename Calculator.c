#include <stdio.h>
#include <stdlib.h>


float sum(float fNumber, float sNumber);
float multiply(float fNumber, float sNumber);
float divide(float fNumber, float sNumber);
float subtract(float fNumber, float sNumber);

int main(){
    char operator;
    float fNum, sNum;

    printf("+  -  *  /\n");
    printf("Enter the operator: ");
    scanf(" %c", &operator);

    printf("Enter the first number: ");
    scanf("%f", &fNum);
    printf("Enter the second number: ");
    scanf("%f", &sNum);

    switch (operator)
    {
    case '+':{
        float sumResult = sum(fNum, sNum);
        printf("%f %c %f = %f\n", fNum, operator,sNum, sumResult);
        break;
    }
    case '-':{
        float subtractResult = subtract(fNum, sNum);
        printf("%f %c %f = %f\n", fNum, operator,sNum, subtractResult);
        break;
    }
    case '/':{
        float divideResult = divide(fNum, sNum);
        if(sNum != 0 ){
        printf("%f %c %f = %f\n", fNum, operator,sNum, divideResult);
        }
        break;
    }
    case '*':{
        float multiplyResult = multiply(fNum, sNum);
        printf("%f %c %f = %f\n", fNum, operator,sNum, multiplyResult);
        break;
    }
    default:
        printf("You need to enter valid operator.\n");
        break;
    }
    return 0;
}

float sum(float fNumber, float sNumber){
    return fNumber + sNumber;
}

float multiply(float fNumber, float sNumber){
    return fNumber * sNumber;
}

float divide(float fNumber, float sNumber){
    if(sNumber == 0){
        printf("You can't divide on 0.\n");
        return 0;
    }
        return fNumber / sNumber;
}

float subtract(float fNumber, float sNumber){
    return fNumber - sNumber;
}