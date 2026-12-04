// **********************************************
// 제  목  :  27-1 실습과제3 소스코드
// 날  짜  :  2026년 12월4일
// 작성자  :  2600015 권아영
// **********************************************

#define _CRT_SECURE_NO_WARNINGS
#pragma warning(disable:6031)
#include <stdio.h>
#include <string.h>
#include "mylib.h"

void get_data(Student* s)
{
    int i;
    for (i = 0; i < 3; i++)
    {
        printf("이름을 입력하시오: ");
        scanf("%s", s[i].name);
        printf("성적을 입력하시오: ");
        scanf("%d", &s[i].grade);
    }
}
Student get_first(Student* s)
{
    int i;
    int first = 0;
    for (i = 1; i < 3; i++)
    {
        if (strcmp(s[i].name, s[first].name) < 0)
            first = i;
    }
    return s[first];
}
