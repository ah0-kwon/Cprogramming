# 실습과제1
## 매크로 함수를 왜 사용해야 하는지 설명하라.
매크로 함수는 정의된 몸체로 치환이 이루어지기 때문에 일반 함수의 호출 과정이 필요없어 실행속도가 빠르다. 
## 매크로 함수를 동시에 사용한 예제를 인터넷에서 찾아서 실행해보고 소스코드를 자세히 설명하라.
### 출처
https://www.tcpschool.com/c/c_prepro_macroFunc
### 소스코드 설명
```c
#include <stdio.h> // 헤더파일 선언
#define SUB(X,Y) X-Y // 두 인수를 빼는 SUB 매크로 함수 정의
#define PRT(X) printf("계산 결과는 %d입니다.\n", X) // 결과를 출력하는 PRT 매크로 함수 정의

int main(void) 
{
    int result; // 계산 결과를 저장할 정수형 변수 result를 선언
    int num_01 = 15, num_02 = 7; // num_01에는 15, num_02에는 7을 저장
    result = SUB(num_01, num_02); // SUB가 num_01 - num_02로 치환되어 8을 result에 저장
    PRT(result); // PRT가 printf 문으로 치환되어 계산 결과를 출력
    return 0; // 프로그램 정상 종료
}
```
### 실행 결과

<img width="292" height="50" alt="스크린샷 2026-12-01 215119" src="https://github.com/user-attachments/assets/9a7d03da-9f41-43cd-b799-a7045aa98f16" />

# 실습과제2
## 헤더파일의 중복 포함문제 왜 발생하는지 설명하라.
헤더파일 안에는 또 다른 헤더파일이 포함될 수 있어서 여러 개의 헤더파일을 include하다 보면 동일한 헤더파일을 중복포함하는 경우가 발생한다.
## 헤더파일의 중복 포함을 방지하는 방법을 설명하라.
헤더파일의 선두에 조건부 컴파일 지시자인 #ifndef로 매크로가 정의가 되어있는지 확인한다. 첫번째는 매크로가 정의가 되어 있지 않으므로 #define을 사용하여 매크로를 정의하고 두번째부터는 이미 해당 내용이 정의되어 있기 때문에 건너뛰어서 중복 포함을 방지한다.
# 실습과제3
##  #if ~#elif ~ #endif 지시자를 사용하는 구체적인 사례를 설명하라.
조건에 따라 코드의 일부를 컴파일에 포함하거나 제외할 때 사용함
## 위 사례에 맞는 예제를 인터넷에서 찾아서 실행해보고 소스코드를 자세히 설명하라.
### 출처
https://www.tcpschool.com/c/c_compile_condCompile
### 소스코드 설명
```c
#include <stdio.h> // 헤더파일 선언
#define COND 2 // COND를 2로 정의

int main(void)
{
    #if COND == 1
        // COND가 1일 때만 포함되므로 제외됨
        puts("매크로 상수 COND가 선언되어 있으며 그 값은 1입니다.");
    #elif COND == 2
        // COND가 2이므로 이 구간이 컴파일에 포함됨
        puts("매크로 상수 COND가 선언되어 있으며 그 값은 2입니다.");
    #elif COND == 3
        // 앞의 COND == 2가 참이므로 검사하지 않고 제외됨
        puts("매크로 상수 COND가 선언되어 있으며 그 값은 3입니다.");
    #endif // 조건부 컴파일 구간을 닫음
    return 0; // 프로그램 정상 종료
}
```
### 실행 결과

<img width="638" height="56" alt="스크린샷 2026-12-01 220912" src="https://github.com/user-attachments/assets/6aee4b0c-86d8-485e-940d-be7dcc4b7333" />

# 실습과제4
## #ifdef ~ #endif 지시자를 사용하는 구체적인 사례를 설명하라.
특정 매크로가 정의되어 있을 때만 사용
## 위 사례에 맞는 예제를 인터넷에서 찾아서 실행해보고 소스코드를 자세히 설명하라.
### 출처
https://www.tcpschool.com/c/c_compile_condCompile
### 소스코드 설명
```c
#include <stdio.h> // 헤더파일 선언
#define PI 3.14  // PI를 정의하는 줄, 주석 처리하면 PI가 정의되지 않은 것으로 판단

int main(void)
{
    #ifdef PI
        // PI가 정의됐을 때만 컴파일에 포함
        printf("매크로 상수 PI가 선언되어 있으며 그 값은 %.2f입니다.\n", PI);
    #else
        // PI가 정의되지 않았을 때만 컴파일에 포함
        puts("매크로 상수 PI가 선언되어 있지 않습니다.");
    #endif // 조건부 컴파일 구간을 닫음
    return 0; // 프로그램 정상 종료
}
```
### 실행 결과

<img width="635" height="56" alt="스크린샷 2026-12-01 220230" src="https://github.com/user-attachments/assets/a9771902-6896-4438-9397-98ce7b414c84" />
