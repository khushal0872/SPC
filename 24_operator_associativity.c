/* Program 24: Operator Associativity */

#include <stdio.h>
/* Include other headers as needed */
int main()
{int a,b,c,d,e,f,g,h;
 scanf("%d %d %d",&a,&b,&c);
 d=((a/b)*c);
 e=((a-b)-c);
 f=((a%b)*c);
 b=b-c;
 a=a-b;
 printf("%d\n%d\n%d\n%d",d,e,f,a);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
