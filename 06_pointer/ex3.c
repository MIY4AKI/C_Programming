// 3. 문자열
#include <stdio.h>

int main(int argc, char const *argv[])
{
    char str[10] = "apple";
    str[0] = 'A';
    printf("%s\n", str);

    printf("%p, %p, %p\n", "apple", "apple", "apple");

    char *sp = "apple";
    printf("%s\n", sp);
    printf("%c\n", sp[2]);
    sp++;
    printf("%s\n", sp);

    sp = "dimigo"; // dimigo -> imigo -> migo -> igo -> go -> o
    while (*sp)
    {
        printf("%s\n", sp++);
    }

    // 이중 포인터
    int a = 10;
    int* p = &a;
    int** p = &p;
    return 0;
}