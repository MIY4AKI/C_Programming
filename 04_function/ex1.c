#include <stdio.h>
#include "myheader.h"
#include <ctype.h>


//위에 말고 미리 원형 선언 후 main 함수 아래에 써도 됨

int main(int argc, char const *argv[])
{
    //사칙연산 함수 작성
    printf("%d\n",add(5,2));
    printf("%d\n",sub(5,2));    
    printf("%d\n",mul(5,2));    
    printf("%.1f\n",div(5,2));    

    //입력 문자 -> 알파벳인지, 숫자인지 판별
    //is_alpha(char c) : 알파벳이면 1, 아니면 0
    //is number(char c) : 숫자 1, 아니면 0
    char c;
    printf("문자입력 => ");
    scanf("%c",&c);

    if(isalpha(c)) printf("알파벳\n");
    else if(isdigit(c)) printf("숫자\n");
    else printf("기타 문자");

    return 0;
}

