#include <stdio.h>
#include <omp.h>
int main()
{
    int a[5];
    omp_set_num_threads(4);
#pragma omp parallel shared(a)
    {
#pragma omp parallel for nowait
        for (int i = 0; i < 5; i++)
            a[i] = i + 1;

#pragma omp parallel for
        for (int i = 0; i < 5; i++)
            printf("%d \n", a[i]);
    }
}