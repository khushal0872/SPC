/* Program 12: Triangle Classification Using Nested if */

#include <stdio.h>
/* Include other headers as needed */
int main()
{
int t,a,b,c;
    scanf("%d",&t);
    for(int i=1;i<=t;i++){
        scanf("%d %d %d",&a,&b,&c);
        if(a+b>c&&a+c>b&&b+c>a){
            if(a==b&&b==c){
                printf("Equilateral\n");
            }
            else if(a!=b&&a!=c&&b!=c){
                printf("Scalene\n");
            }
            else{
                printf("Isosceles\n");
            }
        }
        else{
            printf("Invalid Triangle");
        }
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
