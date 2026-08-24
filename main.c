#include <stdio.h>

int add(double num1, double num2){
return num1 + num2;
}

int sub(double num1, double num2){
return num1 - num2;
}

int mult(double num1, double num2){
return num1 * num2;
}

int div(double num1, double num2){
return num1 / num2;
}

int main(){
double num1, num2;
char operator;
int result;
puts("type a operation on the format (number1 operator number2)");
scanf("%lf %c %lf", &num1, &operator, &num2);
switch (operator) {
    case '+':
    result = add(num1, num2);
    break;
    case '-':
    result = sub(num1, num2);
    break;
    case '*':
    result = mult(num1, num2);
    break;
    case '/':
    result = div(num1, num2);
    break; 
}
printf("result : %d", result);
return 0;
}