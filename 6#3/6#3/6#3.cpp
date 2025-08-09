#include <iostream>
#include <random>
#include <time.h>
#include <string>
using namespace std;


// دالة تعبئة المصفوفة بالقيم العشوائية
void fillArray(int matrix[3][3])
{
    int i = 0;
    for (int row = 0; row < 3; row++)
    {
        for (int col = 0; col <3; col++)
        {
            i++;
            matrix[row][col] = i;
        }
    }
}

// دالة طباعة المصفوفة
void printArray(int matrix[3][3])
{
    for (int row = 0; row < 3; row++)
    {
        for (int col = 0; col < 3; col++)
        {
            cout << matrix[row][col] << "   ";
        }
        cout << "\n";
    }
}

int main()
{
    srand(time(0));
    int matrix[3][3];
    fillArray(matrix);
    printArray(matrix);
    return 0;
}
