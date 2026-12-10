#include"matrixOp.h"
#include<stdio.h>

float* MatrixMultiplication(float* matrixA, float* matrixB, int rowsA, int colsA, int rowsB, int colsB)
{
    if (colsA != rowsB)
    {
        return NULL; // 無法相乘，返回 NULL
    }

    float* result = (float*)malloc(rowsA * colsB * sizeof(float));
    if (result == NULL)
    {
        return NULL; // 記憶體分配失敗，返回 NULL
    }

    for (int i = 0; i < rowsA; i++)
    {
        for (int j = 0; j < colsB; j++)
        {
            result[i * colsB + j] = 0.0f;
            for (int k = 0; k < colsA; k++)
            {
                result[i * colsB + j] += matrixA[i * colsA + k] * matrixB[k * colsB + j];
            }
        }
    }

    return result;
}
