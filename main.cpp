#include <iostream>
#include <iomanip>
#include <cmath>
#include <limits>

using namespace std;

// === ОГОЛОШЕННЯ (ПРОТОТИПИ) УСІХ ФУНКЦІЙ ДО main() ===
void clear_stream();                                  // очищення буфера cin після помилки
int RootCount(double A, double B, double C);          // Proc27: кількість коренів квадратного рівняння
void TrianglePS(double a, double &P, double &S);      // Proc4: периметр і площа рівностороннього трикутника
bool input_three_digit(int &n);                       // Integer9: введення тризначного числа (true при помилці)
int get_hundreds(int n);                              // Integer9: виділення першої цифри (сотні)
void output_hundreds(int n, int hundreds);            // Integer9: виведення результату
void task_proc27();                                   // процедура виконання Proc27
void task_proc4();                                    // процедура виконання Proc4
void task_int9();                                     // процедура виконання Integer9

int main()
{
    cout << "=== Lab Work 4 (Zakopailo Serhii, gr. 318) ===" << endl;
    cout << "1 - Task 1.1: Proc27 (RootCount for 3 quadratic equations)" << endl;
    cout << "2 - Task 1.2: Proc4  (TrianglePS for 3 equilateral triangles)" << endl;
    cout << "3 - Task 2:   Integer9 (first digit of 3-digit number)" << endl;
    cout << "Choose task (1-3): ";

    int choice;
    cin >> choice;
    if (cin.fail())
    {
        clear_stream();
        cout << "Error: menu item must be an integer (1-3)!" << endl;
        return 1;
    }

    switch (choice)
    {
        case 1: task_proc27(); break;
        case 2: task_proc4();  break;
        case 3: task_int9();   break;
        default:
            cout << "Error: wrong menu item!" << endl;
            break;
    }

    return 0;
}

// === ВИЗНАЧЕННЯ ФУНКЦІЙ ПІСЛЯ main() ===

void clear_stream()
{
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

// Функція RootCount(A, B, C): повертає кількість дійсних коренів (0, 1 або 2)
int RootCount(double A, double B, double C)
{
    double D = B * B - 4.0 * A * C;
    if (fabs(D) < 1e-12)
    {
        return 1;
    }
    else if (D > 0.0)
    {
        return 2;
    }
    return 0;
}

// Процедура TrianglePS(a, P, S): обчислює периметр P і площу S через параметри-посилання
void TrianglePS(double a, double &P, double &S)
{
    P = 3.0 * a;
    S = a * a * sqrt(3.0) / 4.0;
}

// Функція введення тризначного числа: повертає true у разі помилки
bool input_three_digit(int &n)
{
    cout << "Enter a three-digit integer (100..999): ";
    cin >> n;
    if (cin.fail() || n < 100 || n > 999)
    {
        clear_stream();
        cout << "Error: enter an integer in range [100; 999]!" << endl;
        return true;
    }
    return false;
}

// Функція виділення розряду сотень однією операцією цілочисельного ділення
int get_hundreds(int n)
{
    return n / 100;
}

// Функція виведення результату задачі Integer9
void output_hundreds(int n, int hundreds)
{
    cout << "For number " << n << ", first digit (hundreds) = " << hundreds << endl;
}

// Завдання 1.1 (Proc27): визначити кількість коренів для трьох квадратних рівнянь (без циклів)
void task_proc27()
{
    cout << "\n--- Task Proc27 ---" << endl;
    double a1, b1, c1, a2, b2, c2, a3, b3, c3;

    cout << "Equation 1 (A B C, A != 0): ";
    cin >> a1 >> b1 >> c1;
    if (cin.fail() || fabs(a1) < 1e-12)
    {
        clear_stream();
        cout << "Error: invalid coefficients or A == 0!" << endl;
        return;
    }
    cout << "  -> Root count = " << RootCount(a1, b1, c1) << endl;

    cout << "Equation 2 (A B C, A != 0): ";
    cin >> a2 >> b2 >> c2;
    if (cin.fail() || fabs(a2) < 1e-12)
    {
        clear_stream();
        cout << "Error: invalid coefficients or A == 0!" << endl;
        return;
    }
    cout << "  -> Root count = " << RootCount(a2, b2, c2) << endl;

    cout << "Equation 3 (A B C, A != 0): ";
    cin >> a3 >> b3 >> c3;
    if (cin.fail() || fabs(a3) < 1e-12)
    {
        clear_stream();
        cout << "Error: invalid coefficients or A == 0!" << endl;
        return;
    }
    cout << "  -> Root count = " << RootCount(a3, b3, c3) << endl;
}

// Завдання 1.2 (Proc4): знайти периметр і площу для трьох рівносторонніх трикутників (без циклів)
void task_proc4()
{
    cout << "\n--- Task Proc4 ---" << endl;
    cout << fixed << setprecision(4);
    double a1, a2, a3, p, s;

    cout << "Triangle 1 side a (a > 0): ";
    cin >> a1;
    if (cin.fail() || a1 <= 0.0)
    {
        clear_stream();
        cout << "Error: side length must be positive!" << endl;
        return;
    }
    TrianglePS(a1, p, s);
    cout << "  -> P = " << p << ", S = " << s << endl;

    cout << "Triangle 2 side a (a > 0): ";
    cin >> a2;
    if (cin.fail() || a2 <= 0.0)
    {
        clear_stream();
        cout << "Error: side length must be positive!" << endl;
        return;
    }
    TrianglePS(a2, p, s);
    cout << "  -> P = " << p << ", S = " << s << endl;

    cout << "Triangle 3 side a (a > 0): ";
    cin >> a3;
    if (cin.fail() || a3 <= 0.0)
    {
        clear_stream();
        cout << "Error: side length must be positive!" << endl;
        return;
    }
    TrianglePS(a3, p, s);
    cout << "  -> P = " << p << ", S = " << s << endl;
}

// Завдання 2 (Integer9): виклик трьох окремих функцій (введення, обчислення, виведення)
void task_int9()
{
    cout << "\n--- Task Integer9 ---" << endl;
    int n;
    if (input_three_digit(n))
    {
        return;
    }
    int hundreds = get_hundreds(n);
    output_hundreds(n, hundreds);
}
