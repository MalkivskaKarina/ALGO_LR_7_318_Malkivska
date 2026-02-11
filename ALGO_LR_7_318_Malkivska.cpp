#include <iostream>
using namespace std;

const int MAX_SIZE = 20;

//-------------------------------------------------
// ФУНКЦІЯ ПЕРЕВІРКИ КОРЕКТНОСТІ ВВЕДЕННЯ ЧИСЛА
//-------------------------------------------------
int inputSize(string message)
{
    int value;
    do
    {
        cout << message;
        cin >> value;

        if (cin.fail() || value < 2 || value > 20)
        {
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "Помилка! Введіть число від 2 до 20.\n";
        }
        else
        {
            break;
        }

    } while (true);

    return value;
}

//-------------------------------------------------
// ФУНКЦІЯ ВВЕДЕННЯ МАТРИЦІ
//-------------------------------------------------
void inputMatrix(int matrix[MAX_SIZE][MAX_SIZE], int rows, int cols)
{
    cout << "Введіть елементи матриці:\n";
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            cin >> matrix[i][j];
}

//-------------------------------------------------
// ФУНКЦІЯ ВИВЕДЕННЯ МАТРИЦІ
//-------------------------------------------------
void outputMatrix(int matrix[MAX_SIZE][MAX_SIZE], int rows, int cols)
{
    cout << "Матриця:\n";
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
            cout << matrix[i][j] << "\t";
        cout << endl;
    }
}

//-------------------------------------------------
// ЗАВДАННЯ 1 (Matrix39)
// Знайти кількість стовпців, всі елементи яких різні
//-------------------------------------------------
void task1()
{
    int matrix[MAX_SIZE][MAX_SIZE];

    int M = inputSize("Введіть кількість рядків (2-20): ");
    int N = inputSize("Введіть кількість стовпців (2-20): ");

    inputMatrix(matrix, M, N);
    outputMatrix(matrix, M, N);

    int countDifferentColumns = 0;

    // Перевірка кожного стовпця
    for (int j = 0; j < N; j++)
    {
        bool allDifferent = true;

        for (int i = 0; i < M - 1; i++)
        {
            for (int k = i + 1; k < M; k++)
            {
                if (matrix[i][j] == matrix[k][j])
                {
                    allDifferent = false;
                }
            }
        }

        if (allDifferent)
            countDifferentColumns++;
    }

    cout << "Кількість стовпців з різними елементами: "
         << countDifferentColumns << endl;
}

//-------------------------------------------------
// ФУНКЦІЯ ПЕРЕТВОРЕННЯ (Matrix82)
// Без використання умовного оператора
//-------------------------------------------------
void transformMatrix(int matrix[MAX_SIZE][MAX_SIZE], int M)
{
    for (int i = 0; i < M; i++)
    {
        for (int j = 0; j < M; j++)
        {
            // Умова області:
            // i >= j   (нижче або на головній діагоналі)
            // i + j <= M - 1  (вище або на побічній діагоналі)

            int condition = (i >= j) * (i + j <= M - 1);

            // Якщо condition == 1 → множимо на 0
            matrix[i][j] = matrix[i][j] * (1 - condition);
        }
    }
}

//-------------------------------------------------
// ЗАВДАННЯ 2 (Matrix82)
//-------------------------------------------------
void task2()
{
    int matrix[MAX_SIZE][MAX_SIZE];

    int M = inputSize("Введіть порядок квадратної матриці (2-20): ");

    inputMatrix(matrix, M, M);

    cout << "Початкова ";
    outputMatrix(matrix, M, M);

    transformMatrix(matrix, M);

    cout << "Перетворена ";
    outputMatrix(matrix, M, M);
}

//-------------------------------------------------
// ГОЛОВНА ФУНКЦІЯ
//-------------------------------------------------
int main()
{
    int choice;

    do
    {
        cout << "\n===== МЕНЮ =====\n";
        cout << "1 - Завдання 1 (Matrix39)\n";
        cout << "2 - Завдання 2 (Matrix82)\n";
        cout << "0 - Вихід\n";
        cout << "Ваш вибір: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                task1();
                break;
            case 2:
                task2();
                break;
            case 0:
                cout << "Завершення програми.\n";
                break;
            default:
                cout << "Невірний вибір!\n";
        }

    } while (choice != 0);

    return 0;
}
