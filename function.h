

#ifdef INTEGER
void FillArrayInt(int* arr, int size);
void ShowArrayInt(int* arr, int size);
int FindMinInt(int* arr, int size);
int FindMaxInt(int* arr, int size);
void SortArrayInt(int* arr, int size);
void EditArrayInt(int* arr, int size, int index, int value);

#elif defined DOUBLE
void FillArrayDouble(double* arr, int size);
void ShowArrayDouble(double* arr, int size);
double FindMinDouble(double* arr, int size);
double FindMaxDouble(double* arr, int size);
void SortArrayDouble(double* arr, int size);
void EditArrayDouble(double* arr, int size, int index, double value);

#elif defined CHAR
void FillArrayChar(char* arr, int size);
void ShowArrayChar(char* arr, int size);
char FindMinChar(char* arr, int size);
char FindMaxChar(char* arr, int size);
void SortArrayChar(char* arr, int size);
void EditArrayChar(char* arr, int size, int index, char value);

#endif