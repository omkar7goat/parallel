#include <stdio.h>
#include <omp.h>
int main()
{
    long long s = 0;
    omp_set_num_threads(4);

#pragma omp parallel for reduction(+ : s)
    for (int i = 1; i <= 1000000; i++)
    {
        s += (i * i);
    }
    printf("%lld", s);
}