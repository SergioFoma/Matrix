#include <Txlib.h>
#include <stdio.h>

#include "describeMatrixFunction.h"

int main() {
    // операции с прямоугольной матрицей.

    /*const size_t sizeX = 4, sizeY = 3;
    int matrix[ sizeY ][ sizeX ] = {
        {0, 0, 0, 0},
        {0, 0, 0, 0},
        {0, 0, 0, 0},
    };

    printf("Введите элементы матрицы: \n");
    if( getMatrix( (int*)matrix, sizeY, sizeX ) ) {
        printMatrix( (int*)matrix, sizeY, sizeX );
    }

    int maxElement = getMaxElement( (int*)matrix, sizeY, sizeX );
    printf("\nМаксимальный элемент: %d\n", maxElement);

    int minElement = getMinElement( (int*)matrix, sizeY, sizeX );
    printf("\nМинимальный элемент: %d\n\n", minElement);*/

    // операции с треугольной матрицей.

    const size_t X = 5, Y = 5;
    int array_1[1] = {};
    int array_2[2] = {};
    int array_3[3] = {};
    int array_4[4] = {};
    int array_5[5] = {};
    int* triangularMatrix[Y]= { array_1, array_2, array_3, array_4, array_5 };

    printf("Введите элементы матрицы: \n");
    if ( getTriangularMatrix( triangularMatrix, Y, X ) ) {
        printTriangularMatrix( triangularMatrix, Y, X );
    }

    int maxEl = getMaxEl( triangularMatrix, Y, X );
    int minEl = getMinEl( triangularMatrix, Y, X );

    printf("\nМаксимальный элемент: %d\n", maxEl );
    printf("\nМинимальный элемент: %d\n", minEl );


    return 0;
}