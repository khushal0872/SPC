/* Program 9: Sum, Count and Maximum Until Zero */

#include <stdio.h>
/* Include other headers as needed */
int main()
{int count=0;
 long long int a,sum=0,max=-1000000,j;
  do{
     scanf("%lld",&a);
     if(a!=0){
     count=count+1;
     sum=sum+a;
         if(max<a){
            max=a;
        }
         }
 }while(a!=0);
 if (count == 0) {
        printf("No numbers entered");
    }
 else{
     printf("Count = %d\nSum = %lld\nMax = %lld",count,sum,max);
 }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
