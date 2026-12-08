#include <stdio.h>

int main()
{
    int a[100], n, i;
    int max, sum;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    max = a[0];
    sum = a[0];

    for (i = 1; i < n; i++)
    {
        if (sum < 0)
            sum = a[i];
        else
            sum = sum + a[i];

        if (sum > max)
            max = sum;
    }

    printf("Maximum subarray sum = %d", max);

    return 0;
}