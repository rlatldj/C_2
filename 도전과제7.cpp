#define _CRT_SECURE_NO_WARNINGS 
#include <stdio.h>

int str_length(char str[]);
void find(char mainstr[], char substr[]);

int main(void) {
    char mainstr[100];  
    char substr[100]; 

    // 1. 임의의 문자 입력받기
    printf("최대 99개 문자 입력 <inStr> : ");
    scanf("%s", mainstr);

    // 2. 찾는 문자열 입력받기
    printf("찾는 문자열 <subStr> : ");
    scanf("%s", substr);

    
    find(mainstr, substr);

    return 0;
}

int str_length(char str[]) {
    int length = 0;
    // 배열로 만든 문자열의 맨 끝 칸에는 NULL이 있음으로 '\0'기준을 이용함
    while (str[length] != '\0') {
        length++;
    }
    return length;
}

// 메인 문자열에서 찾는 문자열의 모든 위치를 검색하고 출력하는 함수
void find(char mainstr[], char substr[]) {
    int mainlen = str_length(mainstr);//메인 길이
    int sublen = str_length(substr);// 서브 길이
    int count = 0;

    // 예외 처리: 찾는 문자열이 더 길면 검색할 필요가 없음
    if (mainlen < sublen || sublen == 0) {
        printf("찾는 문자열이 존재하지 않습니다.\n");
        return;
    }

    // 메인 문자열을 처음부터 끝까지 탐색
    //mianlen - sublen까지 반복하는 이유: 배렬을 1칸씩 이동하면서 검사하기 때문에 mian에 남은 글자수가 sub 글자수보다 적으면 일차할 수 없기 때문에 이용함
    for (int i = 0; i <= mainlen - sublen; i++) {
        int match = 1; // 1이면 일치, 0이면 불일치

        // substr의 길이만큼 하나씩 대조해보기
        for (int j = 0; j < sublen; j++) {
            if (mainstr[i + j] != substr[j]) {
                match = 0; // 한 글자라도 다르면 종료
                break;
            }
        }

        // 완전히 일치하는 패턴을 찾은 경우
        if (match == 1) {
            printf("%s의 위치 : %d\n", substr, i + 1);
            count++;
        }
    }

    if (count == 0) {
        printf("%s을(를) 찾지 못했습니다.\n", substr);
    }
}