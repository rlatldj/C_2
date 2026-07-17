#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
    int max = 0, swap = 0;
    int list[8] = { 0, };
    printf("입력\n");

    for (int i = 0; i < 8; i++) {
        printf("%d : ", i+1);
        scanf("%d", &list[i]);
    }

    printf("\n");

    for (int j = 0; j < 8; j++) {
        printf("%d ", list[j]);
    }
    printf("\n");

    // 배열에서 최댓값을 골라 배열 마지막과 교환하는 선택정렬
    for (int i = 7; i > 0; i--) { 
        max = 0;

        
        for (int j = 1; j <= i; j++) {
            if (list[j] > list[max]) {
                max = j;
            }
        }

        //끝 값과 최댓값 위치 교체
        swap = list[i];
        list[i] = list[max];
        list[max] = swap;

        // 중간 과정 출력
        for (int x = 0; x < 8; x++) {
            printf("%d ", list[x]);
        }
        printf("\n");
    }

    return 0;
}