#include <stdio.h>

void main() {

float num1;
float num2;
char op;

scanf("%f", &num1);

scanf("%s", &op);

scanf("%f", &num2);

if(op == '+') {

printf("Result = %f \n", num1 + num2);

} else if(op == '-') {

printf("Result = %f \n", num1 - num2);

} else if(op == '*') {

printf("Result = %f \n", num1 * num2);

} else if(op == '/') {

printf("Result = %f \n", num1 / num2);

}

}
