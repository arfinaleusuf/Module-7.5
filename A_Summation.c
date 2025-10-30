#include <stdio.h>
#include <stdlib.h>
int main()
{
    long long int n;
    scanf("%lld", &n);
    long long int A[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%lld", &A[i]);
    }
    long long int sum = 0;
    for (int i = 0; i < n; i++)
    {
        sum = sum + A[i];
    }
    printf("%lld", llabs(sum));
    return 0;
}