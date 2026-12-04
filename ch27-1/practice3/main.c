// **********************************************
// 제  목  :  27-1 실습과제3 소스코드
// 날  짜  :  2026년 12월4일
// 작성자  :  2600015 권아영
// **********************************************

#define _CRT_SECURE_NO_WARNINGS
#pragma warning(disable:6031)
#include <stdio.h>
#include "mylib.h"

int main(void)
{
    Student s[3];
    Student fst;
    get_data(s);
    fst = get_first(s);
    printf("제일 앞에 나오는 이름은 %s, 점수는 %d점\n",
        fst.name, fst.grade);
    return 0;
}
