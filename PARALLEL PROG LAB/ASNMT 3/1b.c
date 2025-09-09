#include <stdio.h>
#include <omp.h>

int main()
{
    int n;
    printf("ENTER NO OF THREADS");
    scanf("%d", &n);
    omp_set_num_threads(n);
#pragma omp parallel for
    for (int i = 0; i < n; i++)
    {
        printf("Hello world \n");
    }
}