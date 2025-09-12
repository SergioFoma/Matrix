#include "describeMatrixFunction.h"

bool getMatrix( int* matrix, const size_t sizeY, const size_t sizeX ){
    for ( int y = 0; y < sizeY; y++ ) {
        for ( int x = 0; x < sizeX; x++ ) {
            
            int count = scanf("%d", ( matrix + y * sizeX + x ) );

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

            printf("[%d][%d] = %d ", y, x, *( matrix + y * sizeX + x) );
        }
        printf("\n");
    }
}

int getMaxElement( const int* matrix, const size_t sizeY, const size_t sizeX ) {

    int maximum = *( matrix );

    for ( int y = 0; y < sizeY; y++ ){
        for ( int x = 0; x < sizeX; x++ ) {
            
            int number = *( (int*)matrix + y*sizeX + x);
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
            
            int number = *( matrix + y*sizeX + x);
            if ( minimum > number ) {
                minimum = number;
            }
        }
    }

    return minimum;

}

bool getTriangularMatrix( int* triangularMatrix, const size_t Y, const size_t X ) {

    size_t count = 0, line = 0, column = 0;
    for ( line = 0; line < Y; line++ ) {
        for ( size_t x = 0; x <= column; x++ ) {
            
            if ( scanf("%d", (triangularMatrix + line * X + x) ) < 1 ) {
                printf("Ошибка считывания\n");
                return false;
            }
        }
        ++column;
    }
    return true;
}

void printTriangularMatrix( int* triangularMatrix, const size_t Y, const size_t X ) {

    size_t column = 0;
    for ( size_t line = 0; line < Y; line++) {
        for ( size_t x = 0; x <= column; x++ ) {
            printf("[%d][%d] = %d ", line, x, *( triangularMatrix + line * X + x ) );
        }
        column++;
        printf("\n");
    }
}

int getMaxEl( int* triangularMatrix, const size_t Y, const size_t X ) {

    int maxEl = *(triangularMatrix);
    size_t column = 0;
    for ( size_t line = 0; line < Y; line++) {
        for ( size_t x = 0; x <= column; x++ ) {
            
            int El = *( triangularMatrix + line * X + x );
            if (  El > maxEl ) {
                maxEl = El;
            }
        }
        column++;
    }

    return maxEl;
}

int getMinEl( int* triangularMatrix, const size_t Y, const size_t X ) {

    int minEl = *(triangularMatrix);
    size_t column = 0;
    for ( size_t line = 0; line < Y; line++) {
        for ( size_t x = 0; x <= column; x++ ) {
            
            int El = *( triangularMatrix + line * X + x );
            if (  El < minEl ) {
                minEl = El;
            }
        }
        column++;
    }

    return minEl;
}