//2.조건문 - switch ~ case 문
#include <stdio.h>


int main(int argc, char const *argv[])
{
    int score =100;
    char grade;
        //90점 이상이면 'A', 80점 이상이면 'B', 70점 이상이면 'C', 60점 이상이면 'D', 60점 미만이면 'F'

    switch(score/10){
        case 10: case 9:
            printf("A\n");
            break;
        case 8:
            printf("B\n");
            break;
        case 7:
            printf("C\n");
            break;
        case 6:
            printf("D\n");
            break;
        default:
            printf("F\n");
            break;

    }


    //사칙 연산
    //2+3 => 결과값 5;

    char op;
    int op1,op2,result;

    scanf("%d %c %d",&op1,&op,&op2);

    switch(op)
    {
        case '+':
        {
            result=op1+op2; break;
        }
        case '-': 
        {
            result=op1-op2; break;
        }
        case '*': 
        {
            result=op1*op2; break;
        }
        case '/': 
        {
            result=op1/op2; break;
        }
            default:
            {
                printf("잘못된 연산자입니다.\n");
                return 0;
            }
    }

    printf("%d\n",result);



    int menu;

    printf("1. 라면\n");
    printf("2. 햄버거\n");
    printf("3. 두쫀쿠\n");

    scanf("%d", &menu);

    switch (menu)
    {
    case 1:
        printf("라면을 선택하셨습니다.\n");
        break;
    case 2:
        printf("햄버거를 선택하셨습니다.\n");
        break;
    case 3:
        printf("두쫀쿠를 선택하셨습니다.\n");
        break;
    default:
        printf("잘못된 메뉴를 선택하셨습니다.\n");
        break;
    }


    // 게임 키 입력=> switch case 사용


    return 0;
}
