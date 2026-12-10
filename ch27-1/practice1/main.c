// **********************************************
// 제  목  :  27-1 실습과제1 소스코드
// 날  짜  :  2026년 12월4일
// 작성자  :  2600015 권아영
// **********************************************

#include <stdio.h>
#include "mylib.h"
int main(void)
{
    int num1, num2, result;
    num1 = input();
    num2 = input();
    result = max(num1, num2);
    print(result);
    return 0;
}
