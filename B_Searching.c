#include <stdio.h>
int main()
{
    int N;
    scanf("%d", &N);
    int A[N];
    for (int i = 0; i < N; i++)
    {
        scanf("%d", &A[i]);
    }
    int target;
    scanf("%d", &target);
    int count = 0;
    for (int i = 0; i < N; i++)
    {
        if (target == A[i])
        {
            printf("%d", i);
            count = count + 1;
            break;
        }
    }
    if (count == 0)
    {
        printf("-1");
    }
    return 0;
}