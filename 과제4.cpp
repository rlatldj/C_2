#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
    int N, B;
    int A[10000] = { 0, };
    int location = 0;
    int count = 0;

    // N과 B 입력받기
    printf("N : ");
    if (scanf("%d", &N) != 1) {
        return 0;
    }
    printf("B : ");
    if (scanf("%d", &B) != 1) {
        return 0;
    }

    // 수열 입력받으면서 B위치 기억하기
    printf("수열 입력 : ");
    for (int i = 0; i < N; i++) {
        scanf("%d", &A[i]);
        if (A[i] == B) {
            location = i;
        }
    }

    // 시작점 i는 항상 B의 위치보다 왼쪽에 있어야 함
    for (int i = 0; i <= location; i++) {
        // 끝점 j는 항상 B의 위치보다 오른쪽에 있어야 함
        for (int j = location; j < N; j++) {

            int big = 0;
            int small = 0;

            // 현재 구간 A[i] ~ A[j]에서 B보다 큰 수와 작은 수의 개수를 셉니다.
            for (int k = i; k <= j; k++) {
                if (A[k] > B) {
                    big++;
                }
                else if (A[k] < B) {
                    small++;
                }
            }

            // 큰 수의 개수와 작은 수의 개수가 같으면 중앙값이 B인 부분수열이므로 개수를 구할 수 있다
            if (big == small) {
                count++;
            }
        }
    }

    printf("\n중앙값이 %d인 부분수열의 개수 : %d\n", B, count);

    return 0;
}