#define _CRT_SECURE_NO_WARNINGS
#include <stdbool.h>
#include <stdio.h>

float divide(int num1,int num2) {
	return (float)num1 / num2;
}
int multiply(int num1, int num2) {
	return num1 * num2;
}
int add(int num1, int num2) {
	return num1 + num2;
}
int subtract(int num1, int num2) {
	return num1 - num2;
}

int main() {
	
	int num1;
	int num2;
	char op;
	float fre;
	int ire;
	char run;

	bool isRunning = true;

	while (isRunning)
	{
		printf("첫 번째 숫자를 입력하세요: ");
		scanf("%d", &num1);
		printf("두 번쨰 숫자를 입력하세요: ");
		scanf("%d", &num2);
		printf("연산자를 입력하세요: ");
		scanf(" %c", &op);


		switch (op)
		{
		case '/':
			fre = divide(num1, num2);
			printf("연산 결과는 %.2f입니다\n.", fre);
			break;
		case '*':
			ire = multiply(num1, num2);
			printf("연산 결과는 %d입니다\n.", ire);
			break;
		case '+':
			ire = add(num1, num2);
			printf("연산 결과는 %d입니다\n.", ire);
			break;
		case '-':
			ire = subtract(num1, num2);
			printf("연산 결과는 %d입니다\n.", ire);
			break;

		default:
			printf("연산자를 잘못입력했습니다\n.");
			break;
		}

		printf("계속 프로그램을 실행할까요? (y / n) : ");
		scanf(" %c", &run);

		if (run == 'n') {
			isRunning = false;
		}
	}
	
	return 0;
}