/* Program 26: Set, Clear and Toggle the Kth Bit */

#include <stdio.h>
/* Include other headers as needed */
int main()
{
int a,b;
    scanf("%d %d",&a,&b);
    printf("Set: %d\n",(a|(1u<<b)));
    printf("Clear: %d\n",(a&~(1u<<b)));
    printf("Toggle: %d\n",(a^(1u<<b)));
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
