#include <stdio.h>
int main()
{
    int Q[20];
    int maior=-1;
    int i;
    for ( i = 0; i < 20; i++)
    {
        printf("insira o numero %d:",i+1);
        scanf("%d", &Q[i]);
        if (Q[i]<0)
        {
            i--;
        }
        if (Q[i]>maior)
        {
            maior=i;
        }
        
    }
    
    printf("Maior elemento:%d",Q[i]);
    printf("posicao do maior elemento:%d",i);
}