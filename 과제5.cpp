#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int check(int num);

int main() {
	int min = 0, max = 0;
	int count = 0;
	printf("min와 max를 입력하세요(범위: 1 ~ 10000)\n");
	printf("min: ");
	scanf("%d", &min);
	printf("\n");
	printf("max: ");
	scanf("%d", &max);

	// 입력 받은 정보가 범위에 있는지 확인 및 입력 실수가 있는지 확인하는 코드
	if (min < 1 || min > 10000 || max < 1 || max > 10000 || min > max) {
		printf("잘못입력했습니다.");
		return 0;
	}
	for (int i = min; i <= max; i++) {
		if (check(i) == 1) {
			count++;
		}
	}
	printf("\n 제곱ㄴㄴ 수: %d", count);

	return 0;
}

int check(int num) {
	//제곱으로 계속 나누기를 반복에 제곱ㄴㄴ인 수 찾는 코드
	for (int j = 2; j <= num; j++) {
		if (num % (j * j) == 0) {
			return 0;
		}
	}
	printf("%d ", num);
	return 1;
}