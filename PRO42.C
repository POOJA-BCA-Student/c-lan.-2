#include <stdio.h>
#include <stdlib.h>
#include <math.h>
int main()
{
    int num,org_Num,digits=0,Rem;
    double sum=0.0;

    printf("Enter a number ::");
    scanf("%d",&num);

    org_Num=num;
    int tmp=num;
    while (tmp!=0)

    {
        digits++;
        tmp /= 10;
    }

    tmp = num;
    while (tmp!=0)

    {
       Rem =  tmp%10;
       sum += pow(Rem,digits);
       tmp /= 10;
    }

      if((int)sum==org_Num)

    {
    printf("%d is an Armstrong number .\n", org_Num);
    }
    else
    {
    printf("%d is not an Armstrong number .\n", org_Num);
    }
    return 0;
}
