#include <stdio.h>

int main()
{
int n;
printf("Enter a number of elements: ");
scanf("%d",&n);
int arr[n];
printf("Enter the elements of an array: ");
for(int i=0; i<n; i++){
        scanf("%d",&arr[i]);}

int max;
max=arr[0];
for(int i=0; i<n; i++){
    if(arr[i]>max)
        max=arr[i];
}
printf("The maxmimum element is: %d",max);}
