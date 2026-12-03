/* Program 6: Palindrome Number Using while Loop */

#include <stdio.h>
/* Include other headers as needed */
int main()
{
long long int a,i,d,b=0,e;
int digit=0;
    scanf("%lld",&a);
    e=a;
    while(a>0){
        d=a%10;
        b=(b*10)+d;
        a=a/10;
        digit=digit+1;
    }
    printf("Reverse = %lld\n",b);
    if(b!=0){
    printf("Digits = %d\n",digit);
    }
    else if(b==0){
        printf("Digits = 1\n");
    }
    if(e==b){
        printf("Palindrome");
    }
    else{
        printf("Not Palindrome");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
