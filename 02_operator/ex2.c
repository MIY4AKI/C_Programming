//2.연산자 (복합 대입 연산자)
#include <stdio.h>

int main(int argc, char const *argv[])
{
    //복합 대입 연산자
    int a=10;

    // a= a+3;
    a+=3;
    printf("a=%d\n", a); //a=10+3=13

    a-=3;
    printf("a=%d\n", a); //a=13-3=10

    a*=3;
    printf("a=%d\n", a); //a=10*3=30

    a/=3;
    printf("a=%d\n", a); //a=30/3=10

    a%=3;
    printf("a=%d\n", a); //a=10%3=1

    //증감연산자
    a=1;
    a++;
    printf("a=%d\n", a); //a=1+1=2

    --a;
    printf("a=%d\n", a); //a=2-1=1     단독으로 쓰일 때는 앞뒤 구분 딱히 안해도 됨

    //증감연산자 수식 내에서 사용 할 때 (주의ㅣㅣㅣㅣㅣㅣㅣㅣㅣㅣ)
    int b = ++a;
    printf("a=%d, b=%d\n", a, b); //a=1+1=2, b=2  => 증감 연산자를 수식 앞에 쓰면 먼저 a가 증가한 후 b에 대입됨

    b=a++;
    printf("a=%d, b=%d\n", a, b); //a=2+1=3, b=2  => 증감 연산자를 수식 뒤에 쓰면 먼저 b에 a의 값이 대입된 후 a가 증가됨

    return 0;
}
