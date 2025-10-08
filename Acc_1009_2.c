//compute factorial using recursion:-

#include<stdio.h>
void main()
{
  int n,i,fact=1;
  printf("enter a number");
  scanf("%d",&n);
  for(i=n;i>=1;i--)
  {
  printf("\n%d",i);
  fact=fact*i;
  
  }
  printf("\nfact=%d",fact);
}
