/* Program 4: Even/Odd and Divisible by 5 Using Ternary Operator */

#include <stdio.h>
/* Include other headers as needed */
int main()
{int a;
 scanf("%d",&a);
 printf(a%2==0?("Even"):("Odd"));
 printf("\n");
 printf(a%2==0&&a%5==0?("Divisible by 2 and 5"):("Not divisible by both"));
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
