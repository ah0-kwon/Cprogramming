// **********************************************
// 제  목  :  27-1 실습과제1 소스코드
// 날  짜  :  2026년 12월4일
// 작성자  :  2600015 권아영
// **********************************************

#define _CRT_SECURE_NO_WARNINGS
#pragma warning(disable:6031)
#include <stdio.h>
#include "mylib.h"

int input(void)
{
    int num;
    printf("정수 입력: ");
    scanf("%d", &num);
    return num;
}
int max(int num1, int num2)
{
    if (num1 > num2)
        return num1;
    else
        return num2;
}
void print(int num)
{
    printf("큰 수는 %d\n", num);
}
