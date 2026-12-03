/* Program 17: 8-bit Binary using Shift Operators */

#include <stdio.h>
/* Include other headers as needed */
int main()
{
int i,a,b;
    scanf("%d",&a);
    for(i=7;i>=0;i--){
        b=(a>>i)&1;
        printf("%d",b);
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
