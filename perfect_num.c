// AN PROGRAM TO CHECK WHEATHER A NUMBER  IS PERFECT OR NOT;

#include<stdio.h>
int main()
{
    int n, sum=0;
     
    printf("Enter the number: ");
    scanf("%d", &n);

    for(int i=1; i<n; i++)
    {
        if(n%i==0)
        {
            sum+=i;

        }
    }

    if(n==sum)
    {
        printf("%d is a perfect number\n",n);
    }
    else
    {
        printf("%d is not a perfect number as their divicor sum is %d\n", n, sum);
    }

}