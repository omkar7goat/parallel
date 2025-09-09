#include <stdio.h>
#include <stdlib.h>
#include <omp.h>

#define N 500 // matrix size

int main()
{
    static int A[N][N], B[N][N], C[N][N];
    double start, end;

    // Initialize matrices
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
        {
            A[i][j] = 1;
            B[i][j] = 1;
            C[i][j] = 0;
        }

    omp_set_num_threads(4);
    start = omp_get_wtime();

    // Parallel matrix multiplication using collapse(2)
#pragma omp parallel for collapse(2)
    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < N; j++)
        {
            int sum = 0;
            for (int k = 0; k < N; k++)
            {
                sum += A[i][k] * B[k][j];
            }
            C[i][j] = sum;
        }
    }

    end = omp_get_wtime();
    printf("Matrix-Matrix multiplication done in %f seconds\n", end - start);

    return 0;
}
