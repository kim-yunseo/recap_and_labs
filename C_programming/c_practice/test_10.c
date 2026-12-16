#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main() {
	int total = 0;
	int over = 0;
	struct Book
	{
		char title[30];
		int price;
	};

	struct Book book[4] = { 
		{ "C_Programming", 18000 },
		{ "Java_Guide", 24000 },
		{ "Python_Basic", 12000 },
		{ "Web_Design", 14000 } 
	};
	for (int i = 0; i < 4;i++) {
		total += book[i].price;
		if (15000 <= book[i].price)
			over++;
	}
	printf("전체 도서 가격 합계: %d\n", total);
	printf("평균 도서 가격: %.1f\n", total / 4.0);
	printf("15000원 이상 도서 수: %d", over);

	return 0;
}