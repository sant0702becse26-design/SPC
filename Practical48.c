#include <stdio.h>

int main()
{
    int arr[100], n, temp;

    printf("Enter size: ");
    scanf("%d", &n);

    for(int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    int j = n - 1;

    for(int i = 0; i < j; i++)
    {
        temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;

        j--;
    }

    printf("Reversed array: ");

    for(int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    return 0;
}
