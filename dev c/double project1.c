#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
    int a=10,b=4;
    double x1,x2,x3;
    
    printf("a/b=%d\n",(a/b));
    
    x1=a/b;
    printf("x1=%f \n",x1);
    
    x2=(double)(a/b);
    printf("x2=%f \n",x2);
    
    x3=(double)a/b;
    printf("x3=%f \n",x3);
       
  
  system("PAUSE");	
  return 0;
}
