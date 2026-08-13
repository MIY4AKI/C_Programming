//2. 함수 - 소수 판별
#include <stdio.h>
#include <math.h>
#include <time.h>

int is_prime1(int);
int is_prime2(int);
int is_prime3(int);


int main(int argc, char const *argv[])
{
    clock_t start,end;
    int n = 2147483647;  //2^31-1 메르센 소수(2^n-1)
    double result1, result2, result3;

    start = clock();
    printf("%d\n", is_prime1(n));
    end = clock();
    result1=(double)(end - start) / CLOCKS_PER_SEC;

    start = clock();
    printf("%d\n", is_prime2(n));
    end = clock();
    result2=(double)(end - start) / CLOCKS_PER_SEC;

    start = clock();
    printf("%d\n", is_prime3(n));
    end = clock();
    result3=(double)(end - start) / CLOCKS_PER_SEC;

    printf("is_prime1: %.3f\n",result1);
    printf("is_prime2: %.3f\n",result2);
    printf("is_prime3: %.3f\n",result3);


    //2부터 100까지 모든 소수 찾기 => 에라토스테네스의 체

    return 0;
}

int is_prime1(int n)
{
    if(n<2) return 0;
    for(int i = 2; i<n;i++) //시간복잡도: O(n)
    {
        if(n%i==0) return 0;
    }
    return 1;
}

int is_prime2(int n)
{
    if(n<2) return 0;
    for(int i = 2; i<=n/2;i++) //시간복잡도: O(n/2)
    {
        if(n%i==0) return 0;
    }
    return 1;
}

int is_prime3(int n)
{
    if(n<2) return 0;
    for(int i = 2; i<sqrt(n);i++) //시간복잡도: O(root n)
    {
        if(n%i==0) return 0;
    }
    return 1;
}