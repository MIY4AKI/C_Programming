//형식 지정자를 이용한 출력
#include <stdio.h>

int main()
{
    printf("%d\n",10);  //부호 있는 10진 정수
    printf("%d\n",-10);  //부호 있는 10진 정수
    
    printf("%d + %d = %d\n",10,20,10+20); //부호 있는 10진 정수

    printf("%u\n", 10); //부호 없는 10진 정수
    printf("%u\n", -10);    //\u로 음수 지정하면 엄청 큰 수 나옴

    printf("%o\n",10);  //8진수
    printf("%x\n",10);  //16진수 소문자
    printf("%X\n",10);  //16진수 대문자

    printf("%f\n",3.14);    //실수 출력, 기본적으로 소수점 아래 6자리까지 출럭
    printf("%.2f\n",3.14);  //f 뒤에 .(숫자) 붙이면 소수점 아래 (숫자)까지 출력

    printf("%c\n",'A'); //문자는 %c
    printf("%s\n", "ABC");  //문자열은 %s
    printf("%c\n","ABC");   //문자열을 %c로 출력하면 이상한거 나옴(배열의 주소값을 바꾸기 때문)

    printf("%p\n",main); //main 함수의 맨 처음 시작 주소값
    printf("%%\n"); //% 출력하고 싶으면  %%로 찍기

    printf("%c\n",65);  //'A'
    printf("%d\n", 'A');    //65

    printf("%c\n",97);  //'a'
    printf("%d\n", 'a');    //97

    printf("%d\n", '0');    //48
    printf("%d\n",'A'+1);    //66
    printf("%c\n",'A'+1);    //'B'
    printf("%d\n",'Z'-'A'+1);   //알파벳 개수, 26
    printf("%d\n",'a'-'A');
    printf("%c\n", 'a'-32);
    printf("%d\n",'5'-'0');


    

    return 0;
}