#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

void mode_1(int size);
void mode_2(int size);
void mode_3(int size);
void mode_4(int size);

int main() {
    int size = 0, mode = 0;

    printf("사이즈와 종류를 입력하세요: ");
    scanf("%d %d", &size, &mode);

    if (mode == 1) {
        mode_1(size);
    }

    else if (mode == 2) {
        mode_2(size);
    }

    else if (mode == 3) {
        mode_3(size);
    }

    else if (mode == 4) {
        mode_4(size);
    }

    else {
        printf("존재하지 않는 종류입니다.\n");
    }

    return 0;
}

void mode_1(int size) {
    int mid = size  / 2 + 1; // 중간 행을 기준으로 증가 감소 규칙이 있어 중간 행을 찾은 코드

    for (int i = 1; i <= size; i++) {
        int stars;

        if (i <= mid) {
            stars = i;
        }

        else {
            stars = size - i + 1;
        }

        for (int j = 0; j < stars; j++) {
            printf("*");
        }
        printf("\n");
    }
}

void mode_2(int size) {
    int mid = size / 2 + 1;

    for (int i = 1; i <= size; i++) {
        int stars;

        if (i <= mid) {
            stars = i;
        }

        else {
            stars = size - i + 1;
        }

        int spaces = mid - stars;

        for (int j = 0; j < spaces; j++) {
            printf(" ");
        }

        for (int j = 0; j < stars; j++) {
            printf("*");
        }
        printf("\n");
    }
}

void mode_3(int size) {
    int mid = size / 2 + 1;

    for (int i = 1; i <= size; i++) {

        int spaces;
        
        // 공백 증가 감소 규칙 코드
        if (i <= mid) {
            spaces = i - 1;
        }

        else {
            spaces = size - i;
        }

        // 행의 별의 총 개수는 양쪽 공백을 뺀 값
        int stars = size - (spaces * 2);

        for (int j = 0; j < spaces; j++) {
            printf(" ");
        }

        for (int j = 0; j < stars; j++) {
            printf("*");
        }
        printf("\n");
    }
}


void mode_4(int size) {
    int spaces, stars;
    int mid = size / 2 + 1;

    for (int i = 1; i <= size; i++) {

        // 공백과 별의 개수 계산
        if (i <= mid) {
            // 윗부분 공백 증가 /  별 감소
            spaces = i - 1;
            stars = mid - i + 1;
        }

        else {
            // 아랫부분: 공백 일정/ 별 증가
            spaces = mid-1;
            stars = i - mid + 1;
        }

        for (int j = 0; j < spaces; j++) {
            printf(" ");
        }

        
        for (int j = 0; j < stars; j++) {
            printf("*");
        }

        printf("\n");
    }
}