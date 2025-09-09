#include <stdio.h>
#include <omp.h>

int main()
{
    omp_set_num_threads(4);
#pragma omp parallel for ordered
    for (int i = 1; i <= 20; i++)
    {
        int tid = omp_get_thread_num();

#pragma omp ordered
        printf("thread %d prints %d . \n", tid, i);
    }
}