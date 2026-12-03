#include <stdio.h>
/* Include other headers as needed */
int main()
{ int n,i,j,mid;
 scanf("%d",&n);
 mid=(n/2)+1;
 for(i=1;i<=n;i++){
     int last =i;
     if(i<(n-i)+1){
         last=(n-i)+1;
     }
     for(j=1;j<=last;j++){
         if(j==i || j+i==n+1){
             printf("*");
         }
         else{
             printf(" ");
             } 
         }
     printf("\n");
 }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
