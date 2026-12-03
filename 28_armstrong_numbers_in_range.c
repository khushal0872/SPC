/* Program 28: Armstrong Numbers in a Range */

#include<stdio.h>
int main(){
    long long int a,i,j,count=0,d,c,temp,b=0,z=1,f,k,flag=0;
    scanf("%lld %lld",&a,&f);
    for(k=a;k<=f;k++){
        c=k;
        b=0;
        count=0;
    temp=k;
    while(temp>0){
        temp%10;
        count++;
        temp=temp/10;
    }
    while(k>0){
        d=k%10;
        z=1;
        for(i=1;i<=count;i++){
            z=z*d;
        }
        b=b+z;
        k=k/10;
    }
    k=c;
    if(c==b){
        flag=1;
        printf("%lld ",b);
    }
    }
    if(flag==0){
        printf("-1");
    }
}
