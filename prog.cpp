#include <iostream>
using namespace std;

int main()
{
    srand(time(0));
    const int size = 5;

#define INTEGER
#include "function.h"

#define FillArray FillArrayInt
#define ShowArray ShowArrayInt
#define FindMin FindMinInt
#define FindMax FindMaxInt
#define SortArray SortArrayInt
#define EditArray EditArrayInt

    int iarr[size];

    cout << " INTEGER " << endl;
    FillArray(iarr, size);
    ShowArray(iarr, size);
    cout << "Min: " << FindMin(iarr, size) << endl;
    cout << "Max: " << FindMax(iarr, size) << endl;
    SortArray(iarr, size);
    cout << "Sorted: ";
    ShowArray(iarr, size);
    EditArray(iarr, size, 2, 999);
    cout << "After edit index 2: ";
    ShowArray(iarr, size);

#undef FillArray
#undef ShowArray
#undef FindMin
#undef FindMax
#undef SortArray
#undef EditArray
#undef INTEGER
    cout << endl;

#define DOUBLE
#include "function.h"

#define FillArray FillArrayDouble
#define ShowArray ShowArrayDouble
#define FindMin FindMinDouble
#define FindMax FindMaxDouble
#define SortArray SortArrayDouble
#define EditArray EditArrayDouble

    double darr[size];

    cout << " DOUBLE " << endl;
    FillArray(darr, size);
    ShowArray(darr, size);
    cout << "Min: " << FindMin(darr, size) << endl;
    cout << "Max: " << FindMax(darr, size) << endl;
    SortArray(darr, size);
    cout << "Sorted: ";
    ShowArray(darr, size);
    EditArray(darr, size, 3, 99.99);
    cout << "After edit index 3: ";
    ShowArray(darr, size);

#undef FillArray
#undef ShowArray
#undef FindMin
#undef FindMax
#undef SortArray
#undef EditArray
#undef DOUBLE
    cout << endl;

#define CHAR
#include "function.h"

#define FillArray FillArrayChar
#define ShowArray ShowArrayChar
#define FindMin FindMinChar
#define FindMax FindMaxChar
#define SortArray SortArrayChar
#define EditArray EditArrayChar

    char carr[size];

    cout << " CHAR " << endl;
    FillArray(carr, size);
    ShowArray(carr, size);
    cout << "Min: " << FindMin(carr, size) << endl;
    cout << "Max: " << FindMax(carr, size) << endl;
    SortArray(carr, size);
    cout << "Sorted: ";
    ShowArray(carr, size);
    EditArray(carr, size, 1, 'Z');
    cout << "After edit index 1: ";
    ShowArray(carr, size);

#undef FillArray
#undef ShowArray
#undef FindMin
#undef FindMax
#undef SortArray
#undef EditArray
#undef CHAR

    return 0;
}
