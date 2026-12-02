#include <stdio.h>

int main()
{
    int arr[100], n;

    printf("Enter size: ");
    scanf("%d", &n);

    printf("Enter array elements: ");

    for(int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Array elements: ");

    for(int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    return 0;
}
