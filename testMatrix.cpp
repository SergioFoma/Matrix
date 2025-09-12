#include <Txlib.h>
#include <stdio.h>

#include "describeMatrixFunction.h"

int main() {
    // Прямоугольная матрица.

    const size_t sizeX = 4, sizeY = 3;
    /*const size_t sizeX = 4, sizeY = 3;
    int matrix[ sizeY ][ sizeX ] = {
        {0, 0, 0, 0},
        {0, 0, 0, 0},
        {0, 0, 0, 0},
    };

    printf("??????? ???????? ???????: \n");
    getMatrix( (int*)matrix, sizeY, sizeX );
    printMatrix( (int*)matrix, sizeY, sizeX );
    if( getMatrix( (int*)matrix, sizeY, sizeX ) ) {
        printMatrix( (int*)matrix, sizeY, sizeX );
    }

    int maxElement = getMaxElement( (int*)matrix, sizeY, sizeX );
    printf("\n???????????? ???????: %d\n", maxElement);

    int minElement = getMinElement( (int*)matrix, sizeY, sizeX );
    printf("\n??????????? ???????: %d\n\n", minElement);
    printf("\n??????????? ???????: %d\n\n", minElement);*/

    // Треугольная матрица.

    const size_t X = 5, Y = 5;
    int triangularMatrix[ Y ][ X ] = {
        { 0 },
        { 0, 0 },
        { 0, 0, 0 },
        { 0, 0, 0, 0 },
        { 0, 0, 0, 0, 0 }
    };

    printf("Введите элементы матрицы: \n");
    if ( getTriangularMatrix( (int*)triangularMatrix, Y, X ) ) {
        printTriangularMatrix( (int*)triangularMatrix, Y, X );
    }

    int maxEl = getMaxEl( (int*)triangularMatrix, Y, X );
    int minEl = getMinEl( (int*)triangularMatrix, Y, X );

    printf("\nМаксимальный элемент: %d\n", maxEl );
    printf("\nМинимальный элемент: %d\n", minEl );


    return 0;
}