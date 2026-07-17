#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>


int kind(char list[]) {
    int asc = 1;
    int des = 1;

    // 비교를 위한 음계 배열
    char ASC[] = "cdefgabC";
    char DES[] = "Cbagfedc";

    // 8개의 문자를 하나씩 정답과 비교
    for (int i = 0; i < 8; i++) {
        if (list[i] != ASC[i]) {
            asc = 0;  // 하나라도 다르면 ascending이 아님
        }
        if (list[i] != DES[i]) {
            des = 0; // 하나라도 다르면 descending이 아님
        }
    }

    // 최종 결과 반환
    if (asc == 1) {
        return 1;
    }
    else if (des == 1) {
        return 2;
    }
    else {
        return 3;
    }
}

int main() {
    char list[10];
    int result;

    printf("음 입력\n");

    // %s를 사용하여 반복문 없이 전체 문자열을 한 번에 입력받음
    scanf("%s", list);

    // 전체 배열을 함수로 전달
    result = kind(list);

    printf("결과 : ");
    
    switch (result) {
    case 1:
        printf("ascending\n");
        break;
    case 2:
        printf("descending\n");
        break;
    case 3:
        printf("mixed\n");
        break;
    default:
        break;
    }

    return 0;
}