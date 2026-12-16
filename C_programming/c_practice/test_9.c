#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
void sort(int sortsales[5]) {
	int temp = 0;
	int max = 0;
	for (int i=0; i < 5; i++) {
		for (int j=0; j < 5 - i-1; j++) {
			if (sortsales[j] < sortsales[j + 1]) {
				temp = sortsales[j];
				sortsales[j] = sortsales[j + 1];
				sortsales[j + 1] = temp;
			}
		}
	}
}
int main() {
	int sales[5] = { 0 };
	int sortsales[5] = { 0 };
	int sum = 0;
	double average = 0;
	int ten = 0;
	int low = 0;
	int max = 0;
	int soldout = 0;

	for (int i=0;i < 5;i++) {
		printf("숫자를 입력하세요: ");
		scanf("%d", &sales[i]);
		sortsales[i] = sales[i];
		sum = sum + sales[i];
		if (sales[i] >= 10) {
			ten++;
		}
		if (sales[max] < sales[i]) {
			max = i;
		}
		if (sales[i] == 0) {
			soldout = 1;
		}
	}
	sort(sortsales);
	average = sum / 5.0;
	for (int i = 0;i < 5;i++) {
		if (average > sales[i]) {
			low++;
		}
	}
	printf("전체 판매 수량: %d\n", sum);
	printf("평균 판매 수량: %.1f\n", average);
	printf("10개 이상 판매 상품 수: %d\n", ten);
	printf("최고 판매 수량: %d\n", sortsales[0]);
	printf("최저 판매 수량: %d\n", sortsales[4]);
	if (soldout == 1) {
		printf("품절 상품 여부: 품절 상품 있음\n");
		}
	else
		printf("품절 상품 여부: 품절 상품 없음\n");
	printf("최고 판매 상품 번호: %d\n", max+1);
	printf("평균 이하 판매 상품 수: %d",low);
	return 0;
}