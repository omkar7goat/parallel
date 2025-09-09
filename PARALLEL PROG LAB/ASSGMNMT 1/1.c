#include <stdio.h>
#include <omp.h>

int main()
{
#pragma parallel for
    printf("Hello World. \n");
    return 0;
}