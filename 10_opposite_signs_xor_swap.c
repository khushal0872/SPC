/* Program 10: Opposite Signs and XOR Swap */

#include <stdio.h>
/* Include other headers as needed */
int main()
{
int a,b;
    scanf("%d %d",&a,&b);
    if((a^b)<0){
        printf("Opposite Signs\n");
    }
    else{
        printf("Same Signs\n");
    }
    a=a^b;
    b=a^b;
    a=a^b;
    printf("After Swap: a = %d, b = %d",a,b);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
