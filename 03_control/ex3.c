//3. 반복문 - while 문
#include <stdio.h>

int main(int argc, char const *argv[])
{
    //1~n까지의 합
    // int i=1,n;
    // int sum=0;

    // printf("숫자 입력 => ");
    // scanf("%d",&n);

    // while(i<=n){
    //     sum+=i;
    //     i++;
    // }
    // printf("%d\n",sum);

    // //abcDE1234 : 소문자 3개, 대문자 2개, 숫자 4개
    // char c;
    // printf("문자열 입력 => ");
    // scanf(" %c",&c);

    // int lower=0, upper=0, num=0;
    // while(c != '\n')
    // {
    //     if(65<=c&&c<=90){           //c>='a'&&c<='z' 이런식으로 쓰면 더 간단하게 쓸 수 있음
    //         upper++;
    //     }
    //     else if(97<=c&&c<=122){
    //         lower++;
    //     }
    //     else if(48<=c&&c<=57){
    //         num++;
    //     }
    //     scanf("%c",&c);
    // }

    // printf("%d %d %d",upper,lower,num);


    //메뉴 선택
    int menu=0;
    int chicken=0, pizza=0, dduk=0;

    printf("1. 치킨\n");
    printf("2. 피자\n");
    printf("3. 떡볶이\n");
    printf("9. 종료\n");

    while(menu!=9){
        scanf("%d",&menu);
        if(menu==1) chicken++;
        else if(menu==2) pizza++;
        else if(menu==3) dduk++;
    }

    printf("%d %d %d",chicken,pizza,dduk);


    return 0;
}
