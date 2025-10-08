//count vowels in sting:-

#include<stdio.h>
int main()
{
  char str[10];
  int i,v=0;
  printf("enter a string");
  fgets(str,sizeof(str),stdin);
  puts("string is");
  for(i=0;str[i]!='\0';i++)
  {
  if(str[i] == 'a' || str[i] == 'e' || str[i] == 'i' || str[i] == 'o' || str[i] == 'u'  )
  {
  v++;
  }
  }
  printf("\nvowel of str is %d",v);
return 0;
}
