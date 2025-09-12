#include <stdio.h>
#include <stdbool.h>

//------------------------------------------------------------------
//!
//! @param[in] *matrix  *matrix - указатель на двумерный массив.
//! @param[in] sizeY    sizeY - количество строк.
//! @param[in] sizeX    sizeX - количество столбцов.
//!
//! @return tru, если считывание успешно, иначе false.
//!
//! @brief считывает элементы матрицы из консоли.
//!
//-------------------------------------------------------------------
bool getMatrix( int* matrix, const size_t sizeY, const size_t sizeX );

//------------------------------------------------------------------
//!
//! @param[in] *matrix  *matrix - указатель на двумерный массив.
//! @param[in] sizeY    sizeY - количество строк.
//! @param[in] sizeX    sizeX - количество столбцов.
//!
//! @brief выводит элементы матрицы в консоли.
//!
//-------------------------------------------------------------------
void printMatrix( const int* matrix, const size_t sizeY, const size_t sizeX );

//------------------------------------------------------------------
//!
//! @param[in] *matrix  *matrix - указатель на двумерный массив.
//! @param[in] sizeY    sizeY - количество строк.
//! @param[in] sizeX    sizeX - количество столбцов.
//!
//! @return максимальный элемент.
//!
//! @brief ищет макисмальный элемент матрицы.
//!
//-------------------------------------------------------------------
int getMaxElement( const int* matrix, const size_t sizeY, const size_t sizeX );

//------------------------------------------------------------------
//!
//! @param[in] *matrix  *matrix - указатель на двумерный массив.
//! @param[in] sizeY    sizeY - количество строк.
//! @param[in] sizeX    sizeX - количество столбцов.
//!
//! @return минимальный элемент матрицы.
//!
//! @brief ищет минимальный элемент матрицы.
//!
//-------------------------------------------------------------------
int getMinElement( const int* matrix, const size_t sizeY, const size_t sizeX );

//------------------------------------------------------------------
//!
//! @param[in] *triangularMatrix  *triangularMatrix - указатель на двумерный массив.
//! @param[in] sizeY    sizeY - количество строк.
//! @param[in] sizeX    sizeX - количество столбцов.
//!
//! @return tru, если считывание успешно, иначе false.
//!
//! @brief считывает элементы матрицы из консоли.
//!
//-------------------------------------------------------------------
bool getTriangularMatrix( int** triangularMatrix, const size_t Y, const size_t X );

//------------------------------------------------------------------
//!
//! @param[in] *triangularMatrix  *triangularMatrix - указатель на двумерный массив.
//! @param[in] sizeY    sizeY - количество строк.
//! @param[in] sizeX    sizeX - количество столбцов.
//!
//! @brief выводит элементы матрицы в консоли.
//!
//-------------------------------------------------------------------
void printTriangularMatrix( int** triangularMatrix, const size_t Y, const size_t X );

//------------------------------------------------------------------
//!
//! @param[in] *triangularMatrix  *triangularMatrix - указатель на двумерный массив.
//! @param[in] sizeY    sizeY - количество строк.
//! @param[in] sizeX    sizeX - количество столбцов.
//!
//! @return максимальный элемент.
//!
//! @brief ищет макисмальный элемент матрицы.
//!
//-------------------------------------------------------------------
int getMaxEl( int** triangularMatrix, const size_t Y, const size_t X );

//------------------------------------------------------------------
//!
//! @param[in] *triangularMatrix  *triangularMatrix - указатель на двумерный массив.
//! @param[in] sizeY    sizeY - количество строк.
//! @param[in] sizeX    sizeX - количество столбцов.
//!
//! @return минимальный элемент матрицы.
//!
//! @brief ищет минимальный элемент матрицы.
//!
//-------------------------------------------------------------------
int getMinEl( int** triangularMatrix, const size_t Y, const size_t X );

int* pointerRectangularMatrix( int* matrix, int y, const size_t sizeX, int x);

int* poinetrTriangularMatrix( int** triangularMatrix, size_t line, size_t x);