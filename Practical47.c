#include <stdio.h>

int main()
{
    int arr[100], n;
    int max, second;

    printf("Enter size: ");
    scanf("%d", &n);

    for(int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    max = arr[0];

    for(int i = 1; i < n; i++)
    {
        if(arr[i] > max)
        {
            max = arr[i];
        }
    }

    second = 0;
    int found = 0;

    for(int i = 0; i < n; i++)
    {
        if(arr[i] < max)
        {
            if(found == 0 || arr[i] > second)
            {
                second = arr[i];
                found = 1;
            }
        }
    }

    if(found == 1)
    {
        printf("Second largest = %d", second);
    }
    else
    {
        printf("Second largest does not exist");
    }

    return 0;
}
