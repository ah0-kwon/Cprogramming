// **********************************************
// 제  목  :  26-2 실습과제3 #if ~#elif~ #endif 지시자 사용 예제
// 날  짜  :  2026년 12월2일
// 출  처  :  TCP School
// **********************************************

#include <stdio.h>
#define COND 2

int main(void)
{
#if COND == 1
    puts("매크로 상수 COND가 선언되어 있으며 그 값은 1입니다.");
#elif COND == 2
    puts("매크로 상수 COND가 선언되어 있으며 그 값은 2입니다.");
#elif COND == 3
    puts("매크로 상수 COND가 선언되어 있으며 그 값은 3입니다.");
#endif
    return 0;
}
