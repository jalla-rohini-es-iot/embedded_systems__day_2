/*a table of numbers from 1-50 with its logarithm and exponent values*/
#include<stdio.h>
#include<math.h>
int main()
{
    int i;
    float logarithm;
    float exponent;
    printf("number\tlog_value\texponent\n\n");
    for(i=1;i<=50;i++)
    {
        logarithm=log(i);
        exponent=exp(i);
    printf("%d\t%f\t%f \n",i,logarithm,exponent);
    
    }
}