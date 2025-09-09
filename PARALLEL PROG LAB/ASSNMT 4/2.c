#include <stdio.h>
#include <omp.h>
int main()
{
    omp_set_num_threads(5);
    int sumall = 0;
#pragma omp parallel shared(sumall)
    {
        int tid = omp_get_thread_num();
        printf("SQUARE OF THIS THREAD NO %d IS %d \n", tid, tid * tid);
#pragma omp atomic
        sumall += (tid * tid);
    }
    printf("%d", sumall);
}