#include <stdio.h>
#include <omp.h>
int main()
{
    omp_set_num_threads(4);
    int s = 0;
#pragma omp parallel shared(s)
    {
        int tid = omp_get_thread_num();
        printf("THREAD %d is adding to the sum %d. \n", tid, s);

#pragma omp critical
        s += tid;
    }
    printf("%d", s);
}