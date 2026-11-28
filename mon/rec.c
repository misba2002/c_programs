#include<stdio.h>
void print_N(int n)
{
    static int i;
    if(i==n)
    {
       
        printf("%d ",n);
        return;
    }
    else
    {
          printf("%d ",i);
           i++; 
          
           print_N(n);
    }
    
}
int main()
{
    int n;
    printf("enter number:");
    scanf("%d", &n);
    print_N(n);
}