#include <stdio.h>
/* Include other headers as needed */
int main()
{
int i,j,a;
    char k='A';
    scanf("%d",&a);
    for(i=1;i<=a;i++){
        k='A';
        int l=(int)k;
        for(j=1;j<=i;j++){
            if(i%2==0){
                printf("%c",l);
                l=l+1;
            }
            else{
            printf("%d",j);}
        }
        printf("\n");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
