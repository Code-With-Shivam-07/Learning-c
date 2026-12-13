# include<stdio.h>
int main()
{
  int a;
  
  printf("Enter a num :");
  scanf("%d", &a);

     if(a > 0)
     {
       printf("positive num \n :");
     }
   else if(a < 0)
     {
      printf("negative num \n :");
     } 
   else{
       printf("zero \n");
     }
  return 0;
}
