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