#include "matrix.h"
#include "vector.h"
#include <stdio.h>

int main()
{
    Vector vec = createVectorFromFile("data/example1.vec");
    printVector(vec);
    destroyVector(vec);

    Matrix mat = createMatrixFromFile("data/example1.mat");
    printMatrix(mat);
    destroyMatrix(mat);

    return 0;
}