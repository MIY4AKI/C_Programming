#include <stdio.h>

int main(int argc, char const *argv[])
{
    //대입 연산자
    int a,b;
    a,b=10;
    printf("a=%d, b=%d\n", a, b);

    a=b=20;
    printf("a=%d, b=%d\n", a, b);

    //산술 연산자
    a=5, b=2;
    printf("%d + %d = %d\n", a, b, a+b);
    printf("%d - %d = %d\n", a, b, a-b);
    printf("%d * %d = %d\n", a, b, a*b);
    printf("%d / %d = %d\n", a, b, a/b);
    printf("%d %% %d = %d\n", a, b, a%b);



    //자동 형변환
    double d =a; //알아서 큰 자료형으로 변환됨
    printf("%.1f\n", d);

    d=a+3.5; //a는 int형이지만 3.5는 double형이므로 a도 double형으로 자동 형변환됨(5.0+3.5=8.5)
    printf("%.1f\n", d);

    //강제 형변환(Casting
    //5/2=2->2.5
    printf("%.1f\n",(double)a/b); //float형도 되고, b를 double, float 으로 바꿔도 됨 //반올림 할 때 항상 결과가 반올림되지 않음
    
    //정수 승격
    char c1=100, c2=100;
    printf("%d, %d\n",sizeof(c1), sizeof(c2)); //char형은 1바이트
    printf("%d\n", sizeof(c1+c2)); 


    //정수 축소
    char c =c1+c2;
    printf("%d\n",c);

    //정수 축소 변환
    int a2 = 255;
    c =a2;
    printf("%d\n", c); //255을 char형으로 축소 변환하면 -1이 됨

    d =3.14;
    int i = d;
    printf("%d\n",i); //정수 부분만 변환, 소수수분은 버림, 반올림 x

    return 0;
}
