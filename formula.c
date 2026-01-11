


#include<stdio.h>
#include<math.h>
int main()
{
float num;
float ans;

for(num=1;num<=6;num=num+0.25)
{
    ans=((num+2)*(num+2)-fabs(num-7))/((num+3)/14);
    printf("number:  %f\t answer: %f\n",num,ans);
}
}