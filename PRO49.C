#include <stdio.h>
#include <stdlib.h>

int main()
{
    int N,R,num,sum;

    printf("Enter  the  value of N::");
    scanf("%d",&N);


    printf("Enter  the  value of \n",N);
    for(R=1; R<=N; R++)

    {
      scanf("%d",&num);
      sum= sum + num;
    }

    printf("sum of %d numbers=%d\n",N,sum);

    return 0;
}
