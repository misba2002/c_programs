#include<stdio.h>

int main()
{
    int n, mn, maxij, var=1, value;

    printf("enter max value: ");
    scanf("%d", &n);

    maxij=2*n-1;

    value=n;

    

    mn=maxij/2+1;

    printf("mn is %d\n", mn);
    

    for(int i=1; i<=maxij; i++)
    {
        for(int j=1; j<=maxij; j++)
        {
          
            for(int var=1; var<=mn; var++)
            {
                if(i==var|| j==var || i==maxij-var+1 || j==maxij-var+1)
                {
                    printf("%d ", value-var+1);
                    break;
                }
       
            }

            
           
        
        
        }
        printf("\n");
    }

   


}