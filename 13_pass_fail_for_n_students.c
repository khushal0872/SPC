/* Program 13: Pass or Fail for N Students */

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int a,b,i,pass=0,fail=0;
    scanf("%d",&a);
    for(i=1;i<=a;i++){
        scanf("%d",&b);
        if(b>=40){
            printf("Student %d: PASS\n",i);
            pass++;
        }
        else{
            printf("Student %d: FAIL\n",i);
            fail++;
        }
    }
    printf("Passed = %d\n",pass);
    printf("Failed = %d",fail);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
