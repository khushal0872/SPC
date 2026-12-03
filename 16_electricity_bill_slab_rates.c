/* Program 16: Electricity Bill Using Slab Rates */

#include <stdio.h>
/* Include other headers as needed */
int main()
{
int a,b,tb;
    scanf("%d",&a);
    if(a>=0&&a<=100){
        b=5*a;
        tb=b+50;
    }
    else if(a>100&&a<=200){
        b=500+(a-100)*7;
        tb=b+50;
    }
    else if(a>200&&a<=300){
        b=500+700+(a-200)*10;
        tb=b+50;
    }
    else{
        b=500+700+1000+(a-300)*12;
        tb=b+50;
    }
    printf("Energy Charge = Rs %d\n",b);
    printf("Total Bill = Rs %d",tb);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
