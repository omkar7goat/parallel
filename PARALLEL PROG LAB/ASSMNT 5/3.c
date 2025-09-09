#include <stdio.h>
#include <omp.h>
int main()
{
    omp_set_num_threads(4);
    int a[4];
#pragma omp parallel shared(a)
    {
        int tid = omp_get_thread_num();
        a[tid] = tid * tid;
#pragma omp barrier

#pragma omp master
        {
            printf("printing array \n");
            for (int i = 0; i < 4; i++)
            {
                printf("%d \n", a[i]);
            }
        }
    }
}