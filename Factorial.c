#include<stdio.h>
int main()
{
	int fac,a,i,j;
	printf("Enter your fac no. :");
	scanf("%d",&a);
	printf("fac=");
	fac=1;
	for(i=a;i>=1;i--){
		fac=fac*i;
		printf("%d*",i);
		
		}
		
	printf("=%d\n",fac);
	system ("PAUSE");
	return 0;

}
