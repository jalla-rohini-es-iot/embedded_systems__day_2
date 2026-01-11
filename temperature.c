/*coversion table for temperatures in fahrenheit and celsius*/
#include<stdio.h>
#include<math.h>
int main()
{
float celsius;
float fahrenheit;
printf("celsius to fahrenheit\n\n");
for(celsius=-50;celsius<=150;celsius+=10)
{
    fahrenheit=(9.0/5.0)*celsius+32;
    printf("celsius: %f\tfahrenheit: %f\n",celsius,fahrenheit);
}
printf("fahrenheit to celcius\n\n");
for(fahrenheit=-50;fahrenheit<=250;fahrenheit+=10)
{
    celsius=(5.0/9.0)*(fahrenheit-32.0);
    printf("fahrenheit : %f\tcelsius: %f\n",fahrenheit,celsius);
}
}