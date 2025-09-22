#include <stdio.h>
#include <stdlib.h>

int main()
{
    int N,i;
    double sum=0.0;

    printf("enter value of N::\n");
    scanf("%d",&N);

    for(i=1; i<=N; i++)
    {
        sum+= 1.0/i;
    }

    printf("sum of series = %.6f\n",sum);

    return 0;
}
