#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    int a[100];

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    int target;
    scanf("%d", &target);

    int left = 0;
    int right = n - 1;

    while (left <= right)
    {
        int mid = (left + right) / 2;

        if (a[mid] == target)
        {
            printf("%d\n", mid);
            return 0;
        }

        if (a[mid] < target)
        {
            left = mid + 1;
        }
        else
        {
            right = mid - 1;
        }
    }

    printf("-1\n");

    return 0;
}
