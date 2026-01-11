/*checking whether a student can enroll in a class or not based on gpa(Grade Average Point)*/

#include<stdio.h>
int main()
{
    double gpa;
    double result;
    printf("\t\t Table of Function values\n\n");
    printf(" GPA\tformula\tstatus\n\n");
    for(gpa=0.00;gpa<=4.00;gpa+=0.5)
    {
        result=(gpa*gpa*gpa+7*gpa-1)/(gpa*gpa-(gpa+5)/3);
        printf("%f\t%f\t",gpa,result);
    
        if(result>0)
        {
            printf("admitted");
        }
        else if(result==0)
        {
            printf("see professor");
        }
        else
        {
            printf("sorry");
        }
        printf("\n");
    }
    printf(" The table is finished");
}