#include <stdio.h>
#include <omp.h>
int main()
{
    int n = 1000000;
    int a[n];
    for (int i = 0; i < n; i++)
        a[i] = (i + 1);
    long long s = 0;
    double start = omp_get_wtime();
    omp_set_num_threads(5);
#pragma omp parallel for shared(s)
    for (int i = 0; i < n; i++)
    {
        int tid = omp_get_thread_num();
        printf("thread %d at iteration %d", tid, i);
#pragma omp critical
        s += a[i];
    }
    double end = omp_get_wtime();
    printf("%d is total time taken", start - end);
    printf("%lld", s);
}