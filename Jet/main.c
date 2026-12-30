#include <stdio.h>
#include <stdlib.h>

int main()
{
    int m,n,i,j;
    char c='A';
    scanf("%d %d",&m,&n);
    for(i=0;i<m;i++){
            for(j=0;j<n && c<='Z';j++,c++){
            if(c=='Z'){

                    printf("%c",c);
                    c ='A'-1;
            }
            else{
                printf("%c",c);
            }
            }
            printf("\n");
    }
    return 0;
}
