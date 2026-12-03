/* Program 2: ATM PIN Verification Using do-while */

#include <stdio.h>
/* Include other headers as needed */
int main()
{
int p,p1,i=1;
    scanf("%d",&p);
    do{
        scanf("%d",&p1);
        if(p!=p1){
            if(i==3){
                printf("Card Blocked");
                break;
            }
        }
        else if(p==p1){
            printf("Access Granted in %d attempt(s)",i);
            break;
        }
        i++;
    }while(i<=3);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0; }
