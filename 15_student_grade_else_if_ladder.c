/* Program 15: Student Grade Using else-if Ladder */

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int a,i,b,count=0;
    scanf("%d",&a);
    for(i=1;i<=a;i++){
        scanf("%d",&b);
        if(b>=90&&b<=100){
            printf("%d -> A+\n",b);
            count++;
        }
        else if(b>=80&&b<=89){
            printf("%d -> A\n",b);
        }
        else if(b>=70&&b<=79){
            printf("%d -> B\n",b);
        }
        else if(b>=60&&b<=69){
            printf("%d -> C\n",b);
        }
        else if(b>=40&&b<=59){
            printf("%d -> D\n",b);
        }
        else{
            printf("%d -> F\n",b);
        }
    }
    printf("A+ Count = %d",count);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
