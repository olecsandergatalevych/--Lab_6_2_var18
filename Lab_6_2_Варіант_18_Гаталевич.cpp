// Lab_6_2.cpp
// Гаталевич Олександр Іванович
// Лабораторна робота № 6.2
// Опрацювання одновимірних масивів ітераційними та рекурсивними способами.
// Варіант 18

#include <iostream>
#include <Windows.h>

using namespace std;

int sum_indices(int a[], const int n) {
    int max_idx = 0, min_idx = 0;
    for (int i = 1; i < n; i++) {
        if (a[i] > a[max_idx]) max_idx = i;
        if (a[i] < a[min_idx]) min_idx = i;
    }
    return max_idx + min_idx;
}

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    const int n = 10;
    int a[n] = {5, 2, 9, 1, 7, 3, 8, 4, 6, 0};

    cout << "Сума індексів max і min = " << sum_indices(a, n) << endl;

    cin.get();
    return 0;
}
