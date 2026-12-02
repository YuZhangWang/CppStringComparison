/*
 * @author: YuZhangWang
 * @date: 2022-06-18 11:30:54
 * @link: https://yuzhang.wang/
 */

#include <stdio.h>

int MyStrcmp(char* P1, char* P2);

int main()
{
    char S1[100], S2[100];
    char *P1 = S1, *P2 = S2;
    int Ren = 0;
    printf("请输入两个字符串:");
    printf("\n");
    gets(S1);
    gets(S2);
    Ren = MyStrcmp(P1, P2);
    printf("%d", Ren);
    printf("\n");
    return 0;
}

int MyStrcmp(char* P1, char* P2)
{
    while ((*P1 == *P2) && (*P1 != '\0'))
    {
        P1++;
        P2++;
    }
    return (int)(*P1 - *P2);
}