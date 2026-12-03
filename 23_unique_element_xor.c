/* Program 23: Find the Unique Element using XOR */

#include <stdio.h>
/* Include other headers as needed */
int main()
{
int a,b,i,count=0;
    scanf("%d",&a);
    for(i=1;i<=a;i++){
        scanf("%d",&b);
        count=count^b;
    }
    printf("%d",count);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
