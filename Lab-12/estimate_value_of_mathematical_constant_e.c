#include <stdio.h>
int main()
{
    int n, fact = 1;
    float e=0, sum = 0;
    printf("Enter no. of terms: ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++)
    {
        e = 1;

        if (i > 1)
        {
            fact *= (i - 1);
            sum += (1.0 / fact);
        }
        e += sum;
    }
    printf("%.3f",e);
}
