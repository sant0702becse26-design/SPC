#include <stdio.h>

int main()
{
    int start, end, n, digit, sum;

    printf("Enter starting and ending numbers: ");
    scanf("%d %d", &start, &end);

    for(int i = start; i <= end; i++)
    {
        n = i;
        sum = 0;

        while(n > 0)
        {
            digit = n % 10;
            sum = sum + digit * digit * digit;
            n = n / 10;
        }

        if(sum == i && i >= 0)
        {
            printf("%d ", i);
        }
    }

    return 0;
}
