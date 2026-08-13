//데이터 입력
#include <stdio.h>

int main(int argc, char const *argv[])
{
    int a,b,c;

    printf("%p %p %p\n",&a,&b,&c); //a의 주소값이 가장 큼, 데이터의 주소는 TEXT, Data, ~, Stack 계층으로 저장, 그리고 스택은 먼저 할당한 주소가 가장 크므로, a의 주소가 가장 큼

    // scanf("%d%d",&a,&b); //a와 b에 입력한 값을 저장, c는 입력하지 않았으므로 쓰레기값이 저장됨
    // printf("%d, %d\n",a,b);

    // 10:20:30
    // scanf("%d:%d:%d",&a,&b,&c); //:을 구분자로 사용하여 입력, a에는 10, b에는 20, c에는 30이 저장됨
    // printf("%d시 %d분 %d초\n",a,b,c);

    // int r= scanf("%d",&a);
    // printf("%d\n",r); //scanf의 반환값은 입력한 데이터의 개수, 1이 출력됨 //숫자가 아닌걸 입력하면 0이 나옴, scanf는 형식 지정자에 맞는 것만 가져올 수 있음

    // // %f, %lf 구분
    // float f;
    // double d;
    // scanf("%f %lf",&f,&d); //%f는 float형, %lf는 double형을 입력받음
    // printf("%f, %f\n",f,d);


    // // %c 사용 시 주의(버퍼에 남아있는 공백 문자)
    // char ch;
    // scanf(" %c",&ch);
    // printf("%c",ch);

    //키, 몸무게, 혈액형
    float height;
    double weight;
    char blood_type;

    scanf("%f %lf %c",&height,&weight,&blood_type);
    printf("키: %.2f, 몸무게: %.2lf, 혈액형: %c\n",height,weight,blood_type);

    return 0;
}
