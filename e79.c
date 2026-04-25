#include <stdio.h>
int main()
{
    int Q[20];
    int c = 0;
    int bigbrain=0;
    for (int i = 0; i < 20; i++)
    {
        printf("insira a nota do aluno %d:",i);
        scanf("%d", &Q[i]);
        c+=Q[i];
    }
    for (int i = 0; i < 20; i++)
    {
        if (Q[i]>c/20)
        {
            bigbrain++;
        }
    }
    printf("Media da turma:%d",c/20);
    printf("Notas acima:%d",bigbrain);
}