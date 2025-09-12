#include "describeMatrixFunction.h"

int* pointerRectangularMatrix( int* matrix, int y, const size_t sizeX, int x){
    return matrix + y*sizeX + x;
}

int* poinetrTriangularMatrix( int** triangularMatrix, size_t line, size_t x){
    return *(triangularMatrix + line) + x;
}

bool getMatrix( int* matrix, const size_t sizeY, const size_t sizeX ){
    for ( int y = 0; y < sizeY; y++ ) {
        for ( int x = 0; x < sizeX; x++ ) {
            
            int count = scanf("%d", pointerRectangularMatrix( matrix, y, sizeX, x ) );

            if ( count < 1 ) {
                printf("\nНе удалось считать элекменты\n");
                return false;
            }
        }
    }
    return true;
}

void printMatrix( const int* matrix, const size_t sizeY, const size_t sizeX ) {
    for( int y = 0; y < sizeY; y++ ) {
        for ( int x = 0; x < sizeX; x++ ) {

            printf("[%d][%d] = %d ", y, x, *pointerRectangularMatrix( (int*)matrix, y, sizeX, x ) );
        }
        printf("\n");
    }
}

int getMaxElement( const int* matrix, const size_t sizeY, const size_t sizeX ) {

    int maximum = *( matrix );

    for ( int y = 0; y < sizeY; y++ ){
        for ( int x = 0; x < sizeX; x++ ) {
            
            int number = *pointerRectangularMatrix( (int*)matrix, y, sizeX, x );
            if ( maximum < number ) {
                maximum = number;
            }
        }
    }

    return maximum;
}

int getMinElement( const int* matrix, const size_t sizeY, const size_t sizeX ) {

    int minimum = *( matrix );

    for ( int y = 0; y < sizeY; y++ ){
        for ( int x = 0; x < sizeX; x++ ) {
            
            int number = *pointerRectangularMatrix( (int*)matrix, y, sizeX, x );
            if ( minimum > number ) {
                minimum = number;
            }
        }
    }

    return minimum;

}

bool getTriangularMatrix( int** triangularMatrix, const size_t Y, const size_t X ) {

    size_t line = 0, column = 1;
    for ( line = 0; line < Y; line++ ) {
        //int array[]
        for ( size_t x = 0; x < column; x++ ) {
            
            if ( scanf("%d", poinetrTriangularMatrix( triangularMatrix, line, x) ) < 1) {
                return false;
            }
        }
        column++;
    }

    return true;
}

void printTriangularMatrix( int** triangularMatrix, const size_t Y, const size_t X ) {

    size_t line = 0, column = 1;
    for ( line = 0; line < Y; line++ ) {
        for ( size_t x = 0; x < column; x++ ) {
            printf("[%d][%d] = %d ", line, x, *poinetrTriangularMatrix( triangularMatrix, line, x) );
        }
        column++;
        printf("\n");
    }
}

int getMaxEl( int** triangularMatrix, const size_t Y, const size_t X ) {

    int maxEl = **(triangularMatrix);
    size_t column = 0;
    for ( size_t line = 0; line < Y; line++) {
        for ( size_t x = 0; x <= column; x++ ) {
            
            int El = *poinetrTriangularMatrix( triangularMatrix, line, x);
            if (  El > maxEl ) {
                maxEl = El;
            }
        }
        column++;
    }

    return maxEl;
}

int getMinEl( int** triangularMatrix, const size_t Y, const size_t X ) {

    int minEl = **(triangularMatrix);
    size_t column = 0;
    for ( size_t line = 0; line < Y; line++) {
        for ( size_t x = 0; x <= column; x++ ) {
            
            int El = *poinetrTriangularMatrix( triangularMatrix, line, x);
            if (  El < minEl ) {
                minEl = El;
            }
        }
        column++;
    }

    return minEl;
}
