#include <stdio.h>

int main()
{
    int start, end, flag;

    printf("Enter starting and ending numbers: ");
    scanf("%d %d", &start, &end);

    for(int n = start; n <= end; n++)
    {
        flag = 0;

        if(n <= 1)
        {
            flag = 1;
        }

        for(int i = 2; i < n; i++)
        {
            if(n % i == 0)
            {
                flag = 1;
                break;
            }
        }

        if(flag == 0)
        {
            printf("%d ", n);
        }
    }

    return 0;
}
