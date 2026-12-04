// **********************************************
// 제  목  :  27-1 실습과제2 소스코드
// 날  짜  :  2026년 12월4일
// 작성자  :  2600015 권아영
// **********************************************

#define _CRT_SECURE_NO_WARNINGS
#pragma warning(disable:6031)
#include <stdio.h>
#include "mylib.h"

int input(void)
{
    int x;
    printf("x값 입력: ");
    scanf("%d", &x);
    return x;
}
double calculate(int x)
{
    return 1.5 * x * x * x - 3.0 * x + 0.7;
}
void print(double value)
{
    printf("%f\n", value);
}
