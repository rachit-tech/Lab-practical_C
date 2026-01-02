/* Write a program to store n numbers in an array and find their sum */
#include<stdio.h>
int main(){
    int n,i,sum=0;
    printf("Enter the number of elements: ");
    scanf("%d",&n);
    int arr[n];

    printf("Enter %d numbers: \n",n);
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    for(i=0;i<n;i++){
        sum +=arr[i];
    }
    printf("Sum of the numbers=%d\n",sum);
    return 0;

}