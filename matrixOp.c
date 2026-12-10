#include"matrixOp.h"
#include<stdio.h>

float* MtrixTranspose(float* matrix, int rows, int cols)
{
    float* transposedMatrix = (float*)malloc(sizeof(float) * rows * cols);
    if (transposedMatrix == NULL)
    {
        return NULL; // Memory allocation failed
    }

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            transposedMatrix[j * rows + i] = matrix[i * cols + j];
        }
    }

    return transposedMatrix;
}
