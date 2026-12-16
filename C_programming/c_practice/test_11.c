#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdbool.h>
int main() {
	int loans[5] = { 14, 22, 0, 9, 35 };
	int sum = 0;
	double avg = 0;
	int over = 0;
	int low = 0;
	int high = 0;
	int avgl = 0;
	bool z = false;
	for (int i = 0;i < 5;i++) {
		sum += loans[i];
		if (15 < loans[i])
			over++;
		if (loans[low] > loans[i])
			low = i;
		if (loans[high] < loans[i])
			high = i;
	}
	avg = sum / 5.0;

	printf("전체 대출 수량: %d", sum);
	printf("평균 대출 수량: %.1f", avg);
	printf("15개 초과 대출 구역 수: %d", over);
	printf("최고 대출 수량: %d", loans[high]);
	printf("최저 대출 수량: %d", loans[low]);

	for (int i = 0;i < 5;i++) {
		if (0 >= loans[i])
			z = true;
		if (avg > loans[i])
			avgl++;
	}
	if(z)
		printf("대출 미발생 구역 여부: 대출 없는 구역 있음");
	else
		printf("대출 미발생 구역 여부: 대출 없는 구역 없음");

	printf("최고 대출 구역 번호: %d", high + 1);
	printf("평균 미만 구역 수: %d", avgl);

	return 0;
}