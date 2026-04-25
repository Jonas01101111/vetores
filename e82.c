#include <stdio.h>
int main()
{
    int A[10];
    int X;
    int M[10];
    for (int i = 0; i < 10; i++)
    {
        printf("insira o numero %d:", i+1);
        scanf("%d", &A[i]);
    }
    printf("insira o multiplicador:");
    scanf("%d", &X);
    for (int i = 0; i < 10; i++)
    {
        printf("numero %d:%d",i+1,A[i]*X);
    }
}