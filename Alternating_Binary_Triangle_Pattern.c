#include <stdio.h>
/* Include other headers as needed */
int main()
{
int i,j,a;
    scanf("%d",&a);
    for(i=1;i<=a;i++){
        for(j=1;j<=i;j++){
         if(((i+j)%2)==0){
             printf("1");
         }   
            else{
                printf("0");
            }
        }
        printf("\n");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
