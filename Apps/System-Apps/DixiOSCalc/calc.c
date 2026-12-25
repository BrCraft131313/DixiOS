// This Code from Korsat X Parmaga Channel In YouTube

#include <stdio.h>

void main() {

int num1;
int num2;
char op;

scanf("%d", &num1);

scanf("%s", &op);

scanf("%d", &num2);

if(op == '+') {

printf("Result = %d \n", num1 + num2);

} else if(op == '-') {

printf("Result = %d \n", num1 - num2);

} else if(op == '*') {

printf("Result = %d \n", num1 * num2);

} else if(op == 'm') {

printf("Result = %d \n", num1 % num2);

}

}

