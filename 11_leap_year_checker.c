/* Program 11: Leap Year Checker */

#include <stdio.h>
/* Include other headers as needed */
int main()
{int a;
 scanf("%d",&a);
 if(a%100==0){
     if(a%400==0){
         printf("Leap Year");
     }
     else{
         printf("Not a Leap Year");
     }
 }
 else {
     if(a%4==0){
     printf("Leap Year");
     }
     else{
         printf("Not a Leap Year");
     }
 }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
