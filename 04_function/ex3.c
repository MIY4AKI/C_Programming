//3. 함수 - 재귀함수
#include <stdio.h>

int factorial(int);
int fibo(int);
int fibo2(int);
int gcd(int a, int b);
int gcd2(int a, int b);


int main(int argc, char const *argv[])
{   
    //factorial
    int n=5;
    printf("factorial: %d\n",factorial(n));

    //피보나치 수열
    printf("fibo: %d\n",fibo(n));
    printf("fibo2:%d\n",fibo2(n));
    
    
    //최대공약수
    printf("GCD: %d\n",gcd(72,30));
    printf("GCD2: %d\n",gcd2(72,30));


    return 0;
}

int gcd2(int a,int b)
{
    while(b!=0){
        int temp=a%b;
        a=b;
        b=temp;
    }
    return a;
}

int gcd(int a, int b)
{
    if(b==0){
        return a;
    }
    return gcd(b,a%b);
}

int factorial(int n)
{
    if(n<=1) return 1;
    return n*factorial(n-1);
}

int fibo(int n)
{
    if(n<=1) return n;
    return fibo(n-1)+fibo(n-2);
}

int fibo2(int n)
{
    if(n<=1) return n;
    int prev =0, curr=1,next;
    for(int i=2;i<=n;i++)
    {
        next=prev+curr;
        prev=curr;
        curr=next;
    }
    return curr;
}