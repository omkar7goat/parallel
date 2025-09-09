#include <stdio.h>
#include <omp.h>
int main()
{
    int totalsum = 0;
    int a[] = {1, 2, 3, 4, 5, 6, 7, 8};
    omp_set_num_threads(4);
#pragma omp parallel for shared(totalsum)
    for (int i = 0; i < 8; i++)
    {
        int tid = omp_get_thread_num();
        printf("thread %d  in %d iteration \n", tid, i);

#pragma omp atomic
        totalsum += a[i];
    }

    printf("%d", totalsum);
}