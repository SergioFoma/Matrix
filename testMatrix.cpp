#include <Txlib.h>
#include <stdio.h>

#include "describeMatrixFunction.h"

int main() {

    const size_t sizeX = 4, sizeY = 3;
    int matrix[ sizeY ][ sizeX ] = {
        {0, 0, 0, 0},
        {0, 0, 0, 0},
        {0, 0, 0, 0},
    };

    printf("Введите элементы матрицы: \n");
    getMatrix( (int*)matrix, sizeY, sizeX );
    printMatrix( (int*)matrix, sizeY, sizeX );

    int maxElement = getMaxElement( (int*)matrix, sizeY, sizeX );
    printf("\nМаксимальный элемент: %d\n", maxElement);

    int minElement = getMinElement( (int*)matrix, sizeY, sizeX );
    printf("\nМинимальный элемент: %d\n\n", minElement);

    return 0;
}