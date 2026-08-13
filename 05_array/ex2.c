#include <stdio.h>
#include <string.h>

int main(int argc, char const *argv[])
{
    //문자 배열 선언
    char name[6] = {'a','p','p','l','e',};
    printf("%s\n",name);

    char name2[6]="banana"; //마피아 자동으로 추가
    printf("%s\n",name2);

    printf("%p %p\n",name,name2);


    //문자열 입출력 함수
    char str[20];
    scanf("%s", str);   //공백문자 전까지 읽음, 널문자 붙임
    printf("%s\n",str);


    //버퍼 지우기
    while (getchar()!='\n');

    //gets(str);
    fgets(str, sizeof(str), stdin); //한줄 입력, 엔터키까지 입력
    //str[strlen(str)-1]='\0'; //엔터키 -> 널문자 치환      //엔터키가 없이 만약 넘어간다면 오히려 위험해짐, 값 1개 삭제

    str[strcspn(str, "\n")] = '\0';
    printf("[%s]\n",str);

    puts(str);  //자동 개행(enter)됨
    printf("-----------\n");

    return 0;
}
