#include <stdio.h>
#include <omp.h>

int main()
{
    int a[9] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
    int b[9] = {10, 10, 10, 10, 10, 10, 10, 10, 10};
    int c[9];
    int threads;
    printf("ENTER NO OF THREADS");
    scanf("%d", &threads);
    omp_set_num_threads(threads);
#pragma omp parallel for
    for (int i = 0; i < 9; i++)
    {
        c[i] = a[i] + b[i];
        int tid = omp_get_thread_num();  // thread ID (0 to n-1)
        int tno = omp_get_num_threads(); // total threads running
        printf("Thread %d of %d computed c[%d]=%d\n", tid, tno, i, c[i]);
    }
}