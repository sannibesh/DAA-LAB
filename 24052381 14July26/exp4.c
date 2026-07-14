#include <stdio.h>

void exchange(int *p, int *q)
{
    int temp = *p;
    *p = *q;
    *q = temp;
}

void rotateRight(int arr[], int p2)
{
    for(int i = p2 - 1; i > 0; i--)
    {
        exchange(&arr[i], &arr[i - 1]);
    }
}

int main()
{
    int n;

    printf("Enter the size of the array: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter %d elements:\n", n);

    for(int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    int p2;

    printf("Enter how many elements to rotate: ");
    scanf("%d", &p2);

    printf("\nBefore ROTATE:\n");

    for(int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    rotateRight(arr, p2);

    printf("\nAfter ROTATE:\n");

    for(int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    printf("\n");

    return 0;
}