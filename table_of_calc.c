/*printing a table of numbers from 1-30 with its square,cube and square root for each*/

#include<stdio.h>
#include<math.h>
int main()
{
    int i;
    int sqr;
    int cube;
    float sqroot;
    printf("number\tsquare\tcube\tsqroot\n\n");
    for(i=1;i<=30;i++)
    {
        sqr=i*i;
        cube=i*i*i;
        sqroot=sqrt(i);
    printf("%d\t%d\t%d\t%f \n",i,sqr,cube,sqroot);

    }
printf("THIS IS THE END");
}

