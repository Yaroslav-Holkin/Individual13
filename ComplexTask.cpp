#include <iostream>

// Предполагаемые прототипы функций
int* LocaleMin(int** matrix, int rows, int cols, int& outCount) {
    outCount = 0;

    if (matrix == nullptr || rows <= 0 || cols <= 0) {
        return nullptr;
    }

    // Временный массив максимально возможного размера
    int* temp = new int[rows * cols];

    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            bool isLocalMin = true;

            // Проверяем всех соседей вокруг элемента (включая диагонали — до 8 соседей)
            for (int di = -1; di <= 1; ++di) {
                for (int dj = -1; dj <= 1; ++dj) {
                    if (di == 0 && dj == 0) continue; // самого себя не проверяем

                    // Если по условию нужны только 4 соседа (верх, низ, лево, право),
                    // раскомментируйте следующую строку:
                    // if (std::abs(di) + std::abs(dj) != 1) continue;

                    int ni = i + di;
                    int nj = j + dj;

                    // Проверяем, не вышли ли за границы матрицы
                    if (ni >= 0 && ni < rows && nj >= 0 && nj < cols) {
                        if (matrix[i][j] >= matrix[ni][nj]) {
                            isLocalMin = false;
                            break;
                        }
                    }
                }
                if (!isLocalMin) break;
            }

            if (isLocalMin) {
                temp[outCount++] = matrix[i][j];
            }
        }
    }

    // Если минимумов не найдено
    if (outCount == 0) {
        delete[] temp;
        return nullptr;
    }

    // Выделяем массив точного размера и копируем туда результат
    int* result = new int[outCount];
    for (int i = 0; i < outCount; ++i) {
        result[i] = temp[i];
    }

    delete[] temp;
    return result;
}

void Transonir(int**& a, int& rows, int& cols) {
    if (a == nullptr || rows <= 0 || cols <= 0) {
        return;
    }

    // 1. Выделяем память под новую матрицу размером cols x rows
    int** b = new int* [cols];
    for (int i = 0; i < cols; ++i) {
        b[i] = new int[rows];
    }

    // 2. Копируем элементы с транспонированием
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            b[j][i] = a[i][j];
        }
    }

    // 3. Освобождаем память старой матрицы
    for (int i = 0; i < rows; ++i) {
        delete[] a[i];
    }
    delete[] a;

    // 4. Перенаправляем указатель и меняем размеры местами
    a = b;
    int temp = rows;
    rows = cols;
    cols = temp;
}
void SortByColumns(int** a, int rows, int cols) {
    if (!a || rows <= 1 || cols <= 0) return;

    for (int j = 0; j < cols; ++j) {
        // Сортировка вставками для j-го столбца
        for (int i = 1; i < rows; ++i) {
            int key = a[i][j];
            int k = i - 1;
            // Для сортировки по убыванию замените (a[k][j] > key) на (a[k][j] < key)
            while (k >= 0 && a[k][j] > key) {
                a[k + 1][j] = a[k][j];
                --k;
            }
            a[k + 1][j] = key;
        }
    }
}

int main() {
    
    int rows = 4;
    int cols = 7;
    int count = 0;
    std::cin >> rows >> cols;

    // 1) Создание динамической матрицы 4 на 7 и заполнение по правилу a[i][j] = i*3 + j*2
    int** a = new int* [rows];
    for (int i = 0; i < rows; ++i) {
        a[i] = new int[cols];
        for (int j = 0; j < cols; ++j) {
            a[i][j] = i * 3 + j * 2;
        }
    }

    // 2) Последовательные вызовы функций над матрицей
    int* mins = LocaleMin(a, rows, cols, count);
    Transonir(a, rows, cols);
    SortByColumns(a, rows, cols);

    // 3) Окончательный вывод матрицы в консоль после всех операций
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            std::cout << a[i][j] << "\t";
        }
        std::cout << "\n";
    }

    std::cout << "Locals mins:" << '\n';
    for (int i = 0; i < count; i++)
        std::cout << mins[i];

    // Освобождение памяти
    delete[] mins;
    for (int i = 0; i < rows; ++i) {
        delete[] a[i];
    }
    delete[] a;

    return 0;
}
