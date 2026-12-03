/* Program 5: Online coding contest Qualification */

#include <stdio.h>
/* Include other headers as needed */
int main()
{int ps,ct,p;
 scanf("%d %d %d",&ps,&ct,&p);
 if(ps>=1&&ps<=5){
 if(ps==5){
     if(ct<=90&&p==0){
         printf("Direct finalist");
     }
     else{
         printf("Qualified");
     }
 }
 else if(ps==4){
     if(ct<=120&&p<=2){
         printf("Qualified");
     }
     else{
         printf("Waitlisted");
     }
 }
 else if(ps==3){
     if(p==0){
         printf("Waitlisted");
     }
     else{
         printf("Not qualified");
     }
 }
 else{
     printf("Not Qualified");
 }
 }
 else{
     printf("Invalid input");
 }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
