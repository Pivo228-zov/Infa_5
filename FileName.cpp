#include <iostream>
#include <locale>

using namespace std;

// Функция для проверки симметричности строки
bool Sim(double* row, int M) {
    for (int i = 0; i < M / 2; i++) {
        if (row[i] != row[M - 1 - i]) {
            return false;
        }
    }
    return true;
}

int main() {
    setlocale(LC_ALL, "rus");

    int N, M;

    // Ввод размеров матрицы
    cout << "Введите количество строк N: ";
    cin >> N;
    cout << "Введите количество столбцов M: ";
    cin >> M;

    // Создание матрицы
    double** matrix = new double* [N];
    for (int i = 0; i < N; i++) {
        matrix[i] = new double[M];
    }

    // Ввод элементов матрицы
    cout << "Введите элементы матрицы:" << endl;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            cin >> matrix[i][j];
        }
    }

    // Создание результирующего массива B
    int* B = new int[N];

    // Проверка каждой строки на симметричность
    for (int i = 0; i < N; i++) {
        B[i] = Sim(matrix[i], M) ? 1 : 0;
    }

    // Вывод результата
    cout << "Результирующий массив B:" << endl;
    for (int i = 0; i < N; i++) {
        cout << B[i] << " ";
    }
    cout << endl;

    // Освобождение памяти
    for (int i = 0; i < N; i++) {
        delete[] matrix[i];
    }
    delete[] matrix;
    delete[] B;

    return 0;
}