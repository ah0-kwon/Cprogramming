// **********************************************
// 제  목  :  27-1 실습과제3 소스코드
// 날  짜  :  2026년 12월4일
// 작성자  :  2600015 권아영
// **********************************************

#ifndef MYLIB_H
#define MYLIB_H

typedef struct student {
    char name[20];
    int grade;
} Student;

void get_data(Student* s);
Student get_first(Student* s);

#endif
