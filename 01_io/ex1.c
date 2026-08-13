// 1. 기본 출력
#include <stdio.h>

int main()
{
    printf("학번: 1627\n");
    printf("이름: 최윤우\n");

    //이스케이프 문자{ex)\n,\t, etc...}
    printf("12345678901234567890\n");
    printf("a\tb\tc\t\n");
    printf("aa\tbb\tcc\t\n");

    //학번: "1601"
    //이름: "홍길동"

    printf("'학번: 1627'\n");
    printf("\"이름: 최윤우\"\n");


    // 학번: (\1601\)
    printf("\\학번: 1627\\\n");

    return 0;
}
