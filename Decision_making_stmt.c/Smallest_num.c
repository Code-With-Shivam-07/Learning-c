# include<stdio.h>
int main()
{
  int x,y,z;
  printf("Enter three num ;");
  scanf("%d %d %d",&x,&y,&z);
   if ( x==y && y==z)
   {
     printf(" ALl num is equal",x);
   }
  else if ( x<=y && x<=z)
  {
    printf("%d smallest num \n",x);
  }else if (y<=x && y<=z)
  {
    printf("%d smallest num \n",y);
  }else{
    printf("%d is smallest num \n",z);
  }
     return 0;
}
