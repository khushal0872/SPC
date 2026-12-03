#include <stdio.h>
/* Include other headers as needed */
int main()
{
int a,i,j,mid;
    scanf("%d",&a);
    mid=(a/2)+1;
    for(i=1;i<=a;i++){
        for(j=1;j<=a;j++){
            if(i==mid||j==mid){
                printf("*");
            }
            else{
                if(j<mid){
                printf(" ");
                }
            }
        }
        printf("\n");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
