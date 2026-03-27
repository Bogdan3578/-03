#include <iostream>
#include <windows.h>
int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    const int row{ 3 };
    const int column{ 6 };
    
    int chisla[row][column]
    {
        { 1, 2, 3, 4, 5, 6},
        { 7, 8, 9, 10, 11, 12},
        { 13, 14, 15, 16, 17, 18}
    };
    std::cout << "Массив: \n";
    for (int i = 0; i < row; ++i)
    {
        for (int j = 0; j < column; ++j)
        {
            
            std::cout << chisla[i][j] << "\t";
        }
        std::cout << std::endl;
    }
    int min_chislo = chisla[0][0];
    int max_chislo = chisla[0][0];
    int min_row = 0;
    int max_row = 0;
    int min_column = 0;
    int max_column = 0;
    for (int i = 0; i < row; ++i)
    {
        for (int j = 0; j < column; ++j)
        {
            if (chisla[i][j] < min_chislo)
            {
                min_chislo = chisla[i][j];
                min_row = i;
                min_column = j;
            }
            if (chisla[i][j] > max_chislo)
            {
                max_chislo = chisla[i][j];
                max_row = i;
                max_column = j;
            }
        }
    }
    std::cout << "Индекс минимального элемента: " << min_row << " " << min_column << std::endl;
    std::cout << "Индекс максимального элемента: " << max_row << " " << max_column << std::endl;
    return 0;
}
