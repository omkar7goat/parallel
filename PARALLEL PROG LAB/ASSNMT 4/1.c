#include <stdio.h>
#include <omp.h>
int main()
{
    char *arr[] = {"AB", "CD", "EF", "GH"};
    omp_set_num_threads(4);
#pragma omp parallel shared(arr)
    {
        int tid = omp_get_thread_num();
        printf("%s IS BEGIN PRINT BY %d \n", arr[tid], tid);
    }
}