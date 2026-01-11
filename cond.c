/*checking condition if x > 12 then printing that x  value if not then 12*/
/*
#include<stdio.h>
int main()
{
    int x=5;
    int ans=12;
    if(x>12)
    {
        printf("%d",x);
    }
    else
    {
        printf("%d", ans);
    }
} */

/*finding smallest integer whose number square is greater than y*/
#include<stdio.h>
int main()
{
    int y=26;
    int i,res=0;
    for(i=1;res<=y;i++) /*res is used in condition because we have to check square of i for condition not just i*/
    {
        res=i*i;
    }
    printf("the smallest number is :  %d",i-1);/*i-1 is because the answer is incremented  by 1 because of loop so we do this*/
}