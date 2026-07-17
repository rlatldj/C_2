#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int S[20];
void print_set(void);
void add_element(int x); 
void remove_element(int x); 
void check_element(int x); 
void toggle_element(int x);
void all_elements(void); 
void empty_elements(void);

int main(void) {
    char command[10]; 
    int num = 0;

    printf("연산을 선택하세요.(1 <= x <= 20)\n");
    printf("add X\n");
    printf("remove X\n");
    printf("check X\n");
    printf("toggle X\n");
    printf("all 0\n");
    printf("empty 0\n\n");

    while (1) {
        printf("input : ");
        scanf("%s %d", command, &num);
            

        if (command[0] == 'a' && command[1] == 'd') {
            add_element(num);
            print_set();
        }

        else if (command[0] == 'r' && command[1] == 'e') {
            remove_element(num);
            print_set();
        }

        else if (command[0] == 'c' && command[1] == 'h') {
            check_element(num);
            print_set();
        }

        else if (command[0] == 't' && command[1] == 'o') {
            toggle_element(num);
            print_set();
        }

        else if (command[0] == 'a' && command[1] == 'l') {
            all_elements();
            print_set();
        }

        else if (command[0] == 'e' && command[1] == 'm') {
            empty_elements();
            print_set();
        }
    }

    return 0;
}

// 현재 집합의 상태를 출력하는 함수
void print_set(void) {
    printf("집합 : { ");
    for (int i = 0; i < 20; i++) {
        if (S[i] != 0) {
            printf("%d, ", S[i]);
        }
    }
    printf("}\n\n"); // 가독성을 위해 개행 추가
}

// add x: 이미 존재하면 무시, 없으면 빈자리에 추가
void add_element(int x) {
    int exists = 0;
    for (int i = 0; i < 20; i++) {
        if (S[i] == x) {
            exists = 1;
            break;
        }
    }

    if (exists == 0) {
        for (int i = 0; i < 20; i++) {
            if (S[i] == 0) {
                S[i] = x;
                break;
            }
        }
    }
}

// remove x: x를 찾아 제거
void remove_element(int x) {
    for (int i = 0; i < 20; i++) {
        if (S[i] == x) {
            S[i] = 0;
            break;
        }
    }
}

// check x: x가 있으면 1, 없으면 0 출력
void check_element(int x) {
    int exists = 0;
    for (int i = 0; i < 20; i++) {
        if (S[i] == x) {
            exists = 1;
            break;
        }
    }
    if (exists == 1) {
        printf("1 ");
    }
    else {
        printf("0 ");
    }
}

// toggle x: 있으면 제거, 없으면 추가
void toggle_element(int x) {
    int exists = 0;
    for (int i = 0; i < 20; i++) {
        if (S[i] == x) {
            exists = 1;
            break;
        }
    }

    if (exists == 1) {
        remove_element(x);
    }
    else {
        add_element(x);
    }
}

// all 0: 1부터 20까지 순서대로 채움
void all_elements(void) {
    for (int i = 0; i < 20; i++) {
        S[i] = i + 1;
    }
}

// empty 0: 모든 공간을 0으로 비움
void empty_elements(void) {
    for (int i = 0; i < 20; i++) {
        S[i] = 0;
    }
}