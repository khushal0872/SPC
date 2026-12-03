/* Program 8: Sum of Even and Odd Numbers from 1 to N */

#include <stdio.h>
/* Include other headers as needed */
long long int main()
{
int a,s=0,d=0;
    scanf("%lld",&a);
    for(int i=1;i<=a;i++){
        if(i%2==0){
            s=s+i;
        }
        else{
            d=d+i;
        }
    }
    printf("Even Sum = %lld\n",s);
    printf("Odd Sum = %lld",d);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
