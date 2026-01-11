/*covering all gpa ranges and checking whether a student can enroll in admissions*/

#include<stdio.h>
int main()
{
    double gpa;
    double res;
    printf("\t\t Table of Function values\n\n");
    printf(" GPA\tformula\tstatus\n\n");
    for(gpa=0.00;gpa<=4.00;gpa+=0.5)
    {
        if(gpa==0 && gpa<=0.50)
        {
            gpa=0.50;
        }
        else if(gpa==0.51 && gpa<=1)
            {
             gpa=1.00;
            }
        else if(gpa==1.00 && gpa<=1.5)
        {
            gpa=1.5;
        }
        else if(gpa==1.51 && gpa<=2)
          {
            gpa=2;
          }
        else if(gpa==2.01 && gpa<=2.5)
            {
                gpa=2.5;
            }
        else if(gpa==2.51 && gpa<=3)
              {
                gpa=3;
              }
        else if(gpa==3.01 && gpa<=3.5)
                {
                    gpa=3.5;
                }
        else if(gpa==3.51 && gpa<=4.00)
                {
                    gpa=4;
                }      
    res=(gpa*gpa*gpa+7*gpa-1)/(gpa*gpa-(gpa+5)/3);   
        
    printf("%f\t%f\t",gpa,res);
    
     if(res>0)
        {
            printf("admitted\t");
        }
        else if(res==0)
        {
            printf("see professor\t");
        }
        else
        {
            printf("sorry\t");
        }
       
        printf("\n");
        
    }
}