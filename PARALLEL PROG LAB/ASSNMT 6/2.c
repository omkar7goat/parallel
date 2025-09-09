#include <stdio.h>
#include <omp.h>

#define N 1000000

int main()
{
    static int a[N], b[N];
    long long dot = 0;
    double start, end;

    // Initialize vectors
    for (int i = 0; i < N; i++)
    {
        a[i] = 1;
        b[i] = 2;
    }

    omp_set_num_threads(4);
    start = omp_get_wtime();

    // Parallel dot product using reduction
#pragma omp parallel for reduction(+ : dot)
    for (int i = 0; i < N; i++)
    {
        dot += (long long)a[i] * b[i];
    }

    end = omp_get_wtime();
    printf("Dot product = %lld\n", dot);
    printf("Time taken = %f seconds\n", end - start);

    return 0;
}
