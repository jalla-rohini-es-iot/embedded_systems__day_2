/*checking limit range for integer , float and double datatypes*/

#include<stdio.h>
#include<limits.h>
#include<float.h>
int main()
{
    printf("INT range: \n");
    printf("minimum= %d \n",INT_MIN);
     printf("maximum= %d \n",INT_MAX);

     printf("FLOAT range: \n");
    printf("minimum= %d \n",FLT_MIN);
     printf("maximum= %d \n",FLT_MAX);

     printf("DOUBLE range: \n");
    printf("minimum= %d \n",DBL_MIN);
     printf("maximum= %d \n",DBL_MAX);

}