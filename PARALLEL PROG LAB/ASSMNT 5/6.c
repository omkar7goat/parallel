#include <stdio.h>
#include <omp.h>
int main()
{
    int f = 1;
    int n = 6;
    omp_set_num_threads(4);

#pragma omp parallel for reduction(* : f)
    for (int i = 2; i <= n; i++)
    {
#pragma omp critical
        f = f * i;
    }

    printf("%d", f);

#pragma omp parallel for shared(f)
    for (int i = 2; i <= n; i++)
    {
#pragma omp critical
        f = f * i;
    }

    printf("%d", f);
}