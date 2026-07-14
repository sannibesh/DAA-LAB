#include <stdio.h>

int main()
{
    FILE *fp;
    int n;

    fp = fopen("input.txt", "r");

    if(fp == NULL)
    {
        printf("File could not be opened.\n");
        return 1;
    }

    fscanf(fp, "%d", &n);

    int arr[n];

    for(int i = 0; i < n; i++)
    {
        fscanf(fp, "%d", &arr[i]);
    }

    fclose(fp);

    printf("Content of the array: ");

    for(int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    printf("\n");

    int duplicateCount = 0;
    int maxCount = 0;
    int mostRepeated;

    for(int i = 0; i < n; i++)
    {
        int count = 1;

        for(int j = i + 1; j < n; j++)
        {
            if(arr[i] == arr[j])
            {
                count++;
            }
        }

        if(count > 1)
        {
            duplicateCount++;
        }

        if(count > maxCount)
        {
            maxCount = count;
            mostRepeated = arr[i];
        }
    }

    printf("Total number of duplicate values = %d\n", duplicateCount);
    printf("The most repeating element in the array = %d\n", mostRepeated);

    return 0;
}