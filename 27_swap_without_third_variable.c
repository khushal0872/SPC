/* Program 27: Swap Two Numbers Without a Third Variable */

#include <stdio.h>
/* Include other headers as needed */
int main()
{
int a,b;
    scanf("%d %d",&a,&b);
    printf("Before: a = %d, b = %d\n",a,b);
    a=a+b;
    b=a-b;
    a=a-b;
    printf("After: a = %d, b = %d\n",a,b);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
