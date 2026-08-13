//반복문 - do~while 문
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(int argc, char const *argv[])
{
    
    // //메뉴 선택
    // int menu=0;
    // int chicken=0, pizza=0, dduk=0;

    // printf("1. 치킨\n");
    // printf("2. 피자\n");
    // printf("3. 떡볶이\n");
    // printf("9. 종료\n");

    // do{
    //     scanf("%d",&menu);
    //     if(menu==1) chicken++;
    //     else if(menu==2) pizza++;
    //     else if(menu==3) dduk++;
    // }while(menu!=9);

    // printf("%d %d %d",chicken,pizza,dduk);

    //숫자 맞추기 게임
    int guess,answer,cnt=0;
    srand(time(NULL)); //시드값 설정, 1회만 설정

    // for(int i=1;i<=5;i++){
    //     answer= rand() % 10+1;
    //     printf("%d\n",answer);

    // }

    answer=rand()%100+1;     //1~100 랜덤숫자

    do
    {
        printf("숫자 입력 => ");
        scanf("%d",&guess);
        
        if(guess<answer){
            printf("UP\n");
            cnt++;
        }
        else if(guess>answer){
            printf("DOWN\n");
            cnt++;
        }
        else{
            printf("정답입니다.");
        }

        if(cnt==5) prinitf("다음 기회에\n");
        break;
    }while(guess != answer);
    


    return 0;
}
