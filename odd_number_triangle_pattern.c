#include <stdio.h>
/* Include other headers as needed */
int main()
{
int i,j,a,l=1;
    scanf("%d",&a);
    for(i=1;i<=a;i++){
        l=1;
        for(j=1;j<=i;j++){
            printf("%d",l);
            l=l+2;
        }
        printf("\n");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
