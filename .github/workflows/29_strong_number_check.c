/* Program 29: Strong Number Check */

#include<stdio.h>
int factorial(int d){
int fact=1,i;
for(i=1;i<=d;i++){
fact=fact*i;
}
return fact;
}
int strong(int a){
int d,result,c;
int sum=0;
c=a;
while(a>0){
    d=a%10;
    result=factorial(d);
    sum=sum+result;
    a=a/10;
}
    if(sum==c){
    printf("Strong");
    }
    else{
    printf("Not Strong");
    }
}
    int main(){
    int a;
    scanf("%d",&a);
    int new=strong(a);
}
