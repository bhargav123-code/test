#include<stdio.h>
#include<limits.h>
int main()
{
 int arr[] = {12,45,34,23};
 int n= sizeof(arr) / sizeof(arr[0]),i;
 if(n<2)
 {
 printf("atleast two elements to find second largest .\n");
 return 1;
 }
 int one = INT_MIN;
 int two = INT_MIN;
 for(i=0;i<n;i++)
 {
 if(arr[i] > one)
 {
 two=one;
 one=arr[i];
 }
 else if(arr[i] > two && arr[i] !=one)
 {
 two = arr[i];
 }
 }
 if(two == INT_MIN)
 {
  printf("second largest element in array");
 }
 else
 {
  printf("the second largest element is %d\n",two);
 }
return 0;
}
 
 
