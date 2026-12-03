/* Program 3: Digital Root Using do-while Loop */

#include <stdio.h>
/* Include other headers as needed */
int main()
{long long int a,d,b=0;
 int count=0,c;
 scanf("%lld",&a);
 if(a>=0){
 do{
 while(a>0){
     d=a%10;
     b=b+d;
     a=a/10;
     if(b/10==0){
         c=b;
     }
 }
 a=b;
 b=0;
 count=count+1;
 }while((a/10)!=0);
 printf("Digital Root = %d\n",c);
 printf("Rounds = %d",count);
 }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
