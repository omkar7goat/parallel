#include <stdio.h>
#include <omp.h>

int main()
{
    int n;
    printf("ENTER VALUE FOR N");
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
    {
        printf("SEQUENTIAL HELLO WORLD .\n");
    }
    omp_set_num_threads(n);
#pragma omp parallel for
    for (int i = 0; i < n; i++)
    {
        printf("parallel hello world .\n");
    }
    return 0;
}