#include <stdio.h>
#include <omp.h>
int main()
{
    int aryabhatta = 10;
    omp_set_num_threads(4);
#pragma omp parallel private(aryabhatta)
    {
        aryabhatta = 10;
        int tid = omp_get_thread_num();
        int res = aryabhatta * tid;
        printf("%d \n", res);
    }
}