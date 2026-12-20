#include <stdlib.h>
#include "matrix.h"

float*matrixMultiply3x3(float* A, float* B, int rows, int cols)
{
    float* result = (float*)malloc(rows * cols * sizeof(float));
    if (result == NULL) {
        return NULL; // Memory allocation failed
    }

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            result[i * cols + j] = 0;
            for (int k = 0; k < 3; k++) {
                result[i * cols + j] += A[i * 3 + k] * B[k * cols + j];
            }
        }
    }

    return result;

float* matrixAdd(float* A, float* B, int rows, int cols)
{
    float* C = (float*)malloc(rows * cols * sizeof(float));
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            C[i * cols + j] = A[i * cols + j] + B[i * cols + j];
        }
    }
    return C;
}