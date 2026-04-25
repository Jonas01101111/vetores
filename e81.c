#include <stdio.h>
int main()
{
    int Q[20];
    int menor=__INT_MAX__;//pro primeiro numero com certeza ser menor
    int i;
    for ( i = 0; i < 20; i++)
    {
        printf("insira o numero %d:",i+1);
        scanf("%d", &Q[i]);
        if (Q[i]<0)
        {
            i--;
        }
        if (Q[i]<menor)
        {
            menor=i;
        }
        
    }
    
    printf("menor elemento:%d",Q[i]);
    printf("posicao do menor elemento:%d",i);
}