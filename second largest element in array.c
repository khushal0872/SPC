
/*
Write a C program that reads N integers into an array and prints the second largest distinct element. If no such element exists (all elements are equal), print -1.

Input Format

First line: an integer N.
Second line: N space-separated integers.
Output Format

A single integer: the second largest distinct element, or -1.
Constraints

2 ≤ N ≤ 100
-10^4 ≤ element ≤ 10^4
Sample Input

6
12 35 1 10 34 1
Sample Output

34
Explanation: The largest element is 35 and the next largest distinct element is 34.*/

#include<stdio.h>
#include<limits.h>
int main(){
    int a,i,j,max,max2=INT_MIN,flag=0;
    scanf("%d",&a);
    int array[a];
    for(i=0;i<a;i++){
        scanf("%d",&array[i]);
    }
    for(i=0;i<a;i++){
        if(array[i]==array[0]&&a>=2){
            flag=0;
        }
        else{flag=1;
            break;
            }
    }
    if(flag==0){
        printf("-1");
    }
    else{
        max=array[0];
    for(i=0;i<a;i++){
        if(max<array[i]) max=array[i];
    }
    for(i=0;i<a;i++){
        if(max!=array[i]){
            if(max2<array[i]){
                max2=array[i];
            }
        }
    }
    printf("%d",max2);
}
}
