// **********************************************
// 제  목  :  26-2 실습과제1 매크로 함수 동시 사용 예제
// 날  짜  :  2026년 12월2일
// 출  처  :  TCP School
// **********************************************

#include <stdio.h>
#define SUB(X,Y) X-Y
#define PRT(X) printf("계산 결과는 %d입니다.\n", X)  

int main(void)
{
    int result;
    int num_01 = 15, num_02 = 7;  

    result = SUB(num_01, num_02);
    PRT(result);
    return 0;
}  
