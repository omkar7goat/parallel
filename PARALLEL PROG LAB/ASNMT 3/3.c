#include <stdio.h>
#include <stdlib.h>
#include <omp.h>

#define N 10000000

int main()
{
    float *a = malloc(N * sizeof(float));
    float sc = 4.0;

    for (long long i = 0; i < N; i++)
        a[i] = i * 1.0;

    omp_set_num_threads(4);

    double start = omp_get_wtime();

#pragma omp parallel for schedule(dynamic, 2)
    for (long long i = 0; i < N; i++)
        a[i] += sc;

    double end = omp_get_wtime();
    printf("Time   required for dynamic scheduling = %f seconds\n", end - start);

    free(a);
    return 0;
}
