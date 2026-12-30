#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
    int x;
    int y;
    float z;
    printf ("Base= ");    
    scanf ("%d",&x);
    printf ("Height= ");    
    scanf ("%d",&y);
    z = 0.5 * x * y;
    printf ("Amount Area=%.4f\n",z);
  system("PAUSE");	
  return 0;
}

