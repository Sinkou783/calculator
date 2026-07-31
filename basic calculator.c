#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */
//An array is used to store one or more values
int main() {
	double num1;
	double num2;
	char ArithmeticOperation;
	printf("Enter First Number:");
	scanf("%lf",&num1);
	printf("Enter the second number: ");
	scanf("%lf",&num2);
	printf("Enter arithmetic operation: ");
	scanf(" %c",&ArithmeticOperation);
	if (ArithmeticOperation=='+'){
	
	  printf("Answer:%f",num1+num2);
}
    else if (ArithmeticOperation=='*'){
    	printf("Answer:%f",num1*num2);
	}
	else if(ArithmeticOperation=='/'){
		printf("Answer:%f",num1/num2);
	}
	else if(ArithmeticOperation=='-'){
		printf("Answer:%f",num1-num2);
	}else{
		printf("Operation doesn't exist'");
	}
	return 0;
}
