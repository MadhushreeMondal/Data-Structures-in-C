#include<stdio.h>

int main()
{
    int a[100], n, i, item;
    int low, high, pos;
    int found = 0;

    printf("Enter number of elements: ");
    scanf("%d",&n);

    printf("Enter sorted elements:\n");
    for(i=0;i<n;i++)
        scanf("%d",&a[i]);

    printf("Enter element to search: ");
    scanf("%d",&item);

    low = 0;
    high = n-1;

    while(low <= high && item >= a[low] && item <= a[high])
    {
        pos = low + ((item-a[low])*(high-low))/(a[high]-a[low]);

        if(a[pos] == item)
        {
            printf("Element found at position %d",pos+1);
            found = 1;
            break;
        }

        if(a[pos] < item)
            low = pos+1;
        else
            high = pos-1;
    }

    if(found==0)
        printf("Element not found");

    return 0;
}