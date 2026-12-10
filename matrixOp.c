#include"matrixOp.h"

float det2x2(float* matrix)
{
    return matrix[0] * matrix[3] - matrix[1] * matrix[2];
}