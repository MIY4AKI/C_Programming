//1. 1차원 배열
#include <stdio.h>

#define SIZE 5

int main(int argc, char const *argv[])
{    
    //배열 선언
    char arr[5];
    int arr2[5];
    double arr3[5];

    printf("%d\n",sizeof(arr)); //1*5=5
    printf("%d\n",sizeof(arr2)); //4*5=20
    printf("%d\n",sizeof(arr3)); //8*5=50


    int num[5] ={1,2,3,4,5};


    int len=sizeof(num) / sizeof(int);
    for(int i=0;i<len;i++){
        printf("%d ",num[i]);
    }

    printf("\n");

    // 5 4 3 2 1 역순 출력
    for(int i=len-1;i>=0;i--){
        printf("%d ",num[i]);
    }

    printf("\n");

    //배열명은 첫번째 배열요소의 시작 주소값
    printf("%p\n",num);
    printf("%p\n",&num[0]);
    //num=10(x)

    //배열명에 +,-연산을 하면 자료형의 크기만큼 연산이 일어남
    printf("%p\n",num + 1);
    printf("%p\n",num-1);
    num[1]=10;
    //num[-1]=10;    에러 안나지만 잘못된 거

    //5명의 플밍 점수를 입력받아 평균 계산하기
    int score[5];
    int sum=0;
    for(int i=0;i<=4;i++){
        scanf("%d",&score[i]); //scanf("%d",score+i); 이것도 됨(배열의 이름은 첫번째의 주소값)
        sum+=score[i];
    }

    printf("%.2f",(float)sum/5);


    return 0;
}
