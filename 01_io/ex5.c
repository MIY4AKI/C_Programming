//5.변수
#include <stdio.h>

void my_func(); //함수 프로토타입 선언

int global_var; //초기값 0으로 초기화, 전역변수


int main(int argc, char const *argv[])
{
    //변수선언: 자료형 변수명
    int num;

    printf("%d\n",num); //쓰레기값
    num=10;

    int n1,n2=10; //n1은 쓰레기값
    n1=10,n2=10; //각각 넣어야 함
    n1=n2=20; //이러면 n1,n2 모두 20이 들어감
    printf("%d %d\n",n1,n2);

    //지역변수
    int x=10;
    {                               //여기서 {}는 블럭이라고 부른다
        int y=20;
        printf("%d, %d\n",x,y);
    }
    //printf("%d, %d\n",x,y);

    //전역변수
    printf("%d\n",global_var);
    my_func(); //함수호출
    printf("%d\n",global_var);

    //변수의 범위(Scope)
    int i=3;
    {
        int i=5;
        printf("%d\n",i); //가까운거 먼저 탐색. 따라서 5출력, 블럭 안의 i가 없으면 위의 블럭 밖 변수 i가져와서 3출력. 그것도 없으면 전역변수 0출력
    }

    //식별자
    int score, score2, _score;
    //int 2score;   맨앞에 변수명으로 숫자 불가
    int $score; //안쓰는게 좋음
    //int int; 예약어이므로 불가
    int Int;    //안쓰는게 좋음

    //상수 constant, 값을 바꿀 수 없는 수
    int max_len=0;
    const int MAX_LEN=0; //상수는 변수명 대문자로

    max_len=10;
    //MAX_LEN=10;   상수이므로 값을 바꿀 수 없음. 실행하면 오류남 assignment 오류


    return 0;
}

void my_func()
{                                                                                                   
    printf("%d\n",global_var);
    global_var=10;
}
