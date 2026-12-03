/* Program 18: Check Power of Two */

#include <stdio.h>
/* Include other headers as needed */
int main()
{
int a;
    scanf("%d",&a);
    if(a>0&&(a&(a-1))==0){
    printf("Yes");
    }
    else{
        printf("No");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
