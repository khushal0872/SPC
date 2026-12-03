/* Program 1: Armstrong number check */

#include <stdio.h>
/* Include other headers as needed */
int main()
{long long int a,d,b=0,e,d1;
 int count=0,i,z=1;
 scanf("%lld",&a);
 e=a;
    int temp=a;
 while(temp>0){
     d1=temp%10;
     temp=temp/10;
     count++;
 }
 while(a>0){
     d=a%10;
     z=1;
     for(i=1;i<=count;i++){
        z=z*d;
     }
     b=b+z;
     a=a/10;
 }
 printf("Sum = %lld\n",b);
 if(b==e){
     printf("Armstrong Number");
 }
 else{
      printf("Not an Armstrong Number");
 }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
