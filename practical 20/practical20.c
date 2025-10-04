#include <stdio.h>

int main()
{
    int n, i,sum=0,tot,miss;
    printf("Enter the number of IDs: ");
    scanf("%d", &n);

    int array[n-1];

    for(i = 0; i < n-1; i++)
    {
        printf("Enter the student id who is present in the event: ", i+1);
        scanf("%d", &array[i]);
        sum=sum+array[i];
    }
    printf("\nsum :%d",sum);
   tot=n*(n+1)/2;
   printf("\ntotal: %d",tot);
   miss=tot-sum;
   printf("\nstudent id number %d is missing",miss);
    return 0;
}

