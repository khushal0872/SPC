#include <stdio.h>
/* Include other headers as needed */
int main()
{
int a,i,j,k,l;
    scanf("%d",&a);
    for(i=1;i<=a;i++){
        for(k=1;k<=a-i;k++){
            printf(" ");
        }
        for(j=i;j>=1;j--){
            printf("%d",j);
        }
        for(l=2;l<=i;l++){
            printf("%d",l);
        }
        printf("\n");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
