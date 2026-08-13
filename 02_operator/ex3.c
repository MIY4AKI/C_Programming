//3. 비교, 논리
#include <stdio.h>

int main(int argc, char const *argv[])
{
    //비교 연산자
    int a=1,b=2;
    printf("%d\n",a<b);   //1
    printf("%d\n",a>b);   //0
    printf("%d\n",a<=b);   //1
    printf("%d\n",a>=b);   //0
    printf("%d\n",a==b);   //0
    printf("%d\n",a!=b);   //1

    //점수가 60점 이상이면 "Pass"
    //60점 미만이면 "Fail" 출력
    int score=100;
    // scanf("%d",&score);
    printf("%s\n",(score>=60)? "Pass":"Fail"); //삼항 연산자

    //논리 연산자
    a=0,b=1;
    printf("%d\n",!a); //1
    printf("%d\n",a&&b); //0
    printf("%d\n",a||b); //1

    //윤년 계산(365.2422)
    //4로 나누어 떨어지는 해는 윤년이지만, 100으로 나누어 떨어지는 해는 윤년이 아니다. 단, 400으로 나누어 떨어지는 해는 윤년이다.
    int year=2024;
    if(year%4!=0 || (year%100==0 && year%400!=0))
    {
        printf("%d는 평년입니다\n",year);
    }
    else
    {
        printf("%d는 윤년입니다\n",year);
    }

    if(year%4==0 && (year%100!=0 || year%400==0))
    {
        printf("%d는 윤년입니다\n",year);
    }
    else
    {
        printf("%d는 평년입니다\n",year);
    }


    //short-circuit evaluation
    a=0;
    
    if(a!=0 && 10/a>1){
        printf("실행됨\n");
    }

    a=1,b=2;
    if(a||b++>5){
        printf("실행됨\n");
    }
    printf("b=%d\n",b);

    return 0;
}
