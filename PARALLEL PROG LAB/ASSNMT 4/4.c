#include <stdio.h>
#include <omp.h>
int main()
{
    int totalsum = 0;
    omp_set_num_threads(4);
#pragma omp parallel for shared(totalsum)
    for (int i = 1; i <= 20; i++)
    {
        int tid = omp_get_thread_num();
        printf("thread %d is doing %d iteration total sum is %d . \n", tid, i, totalsum);
        totalsum += i;
    }
    printf("%d", totalsum);
}