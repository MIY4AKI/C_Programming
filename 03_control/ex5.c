#include <stdio.h>

int main(int argc, char const *argv[])
{
    // //구구단 출력
    // for(int i=2;i<=9;i++){
    //     if(i%2==0){
    //             continue;
    //         }
    //     for(int j=1;j<=9;j++){
            
    //         printf("%d * %d = %d\n",i,j,i*j);
    //     }
    // }    


    // //각 자릿수의 합
    // int num,sum=0;
    // printf("숫자 입력 => ");
    // scanf("%d",&num);

    // for( ; num>0;num/=10)
    // {
    //     sum+=num%10;
    // }
    // printf("%d",sum);


    //별표 삼각형 출력1
    for(int i=1;i<=5;i++){
        for(int j=1;j<=i;j++){
            printf("*");
        }
        printf("\n");
    }

    printf("\n\n");

    //별표 삼각형 출력 2
    for(int i=5;i>=1;i--){
        for(int j=1;j<=i;j++){
            printf("*");
        }
        printf("\n");
    }


    printf("\n\n");

    //별표 삼각형 출력3
    for(int i=1;i<=5;i++){
        for(int j=1;j<=5-i;j++){
            printf(" ");
        }
        for(int k=1;k<=i;k++){
            printf("*");
        }
        printf("\n");
    }


    return 0;
}
