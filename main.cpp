#include <iostream>
#include <iomanip>
#include <limits>
#include <cmath>

using namespace std;

// Допоміжна функція очищення буфера вводу після помилки
void clear_input()
{
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

// Прототипи процедур завдань без параметрів
void task_if37();
void task_if23();
void task_geom23();

int main()
{
    cout << "=== Lab Work 3 (Zakopailo Serhii, gr. 318) ===" << endl;
    cout << "1 - Task 1.1: If37 (piecewise integer function q(x))" << endl;
    cout << "2 - Task 1.2: If23 (fourth vertex of rectangle)" << endl;
    cout << "3 - Task 2:   Geom23 (red region)" << endl;
    cout << "Choose task (1-3): ";

    int choice;
    cin >> choice;
    if (cin.fail())
    {
        clear_input();
        cout << "Error: menu choice must be an integer (1-3)!" << endl;
        return 1;
    }

    switch (choice)
    {
        case 1: task_if37();   break;
        case 2: task_if23();   break;
        case 3: task_geom23(); break;
        default:
            cout << "Error: unknown task number!" << endl;
            break;
    }

    return 0;
}

// Завдання 1.1 (If37): кусково-задана функція q(x)
// q(x) = -2x, якщо x < 0; x^2 + 1, якщо 0 <= x <= 2; 5, якщо x > 2
void task_if37()
{
    cout << "\n--- Task If37 ---" << endl;
    double x, q;
    cout << "Enter real number x: ";
    cin >> x;
    if (cin.fail())
    {
        clear_input();
        cout << "Error: invalid real number x!" << endl;
        return;
    }

    if (x < 0.0)
    {
        q = -2.0 * x;
    }
    else if (x <= 2.0)
    {
        q = x * x + 1.0;
    }
    else
    {
        q = 5.0;
    }

    cout << fixed << setprecision(4);
    cout << "q(" << x << ") = " << q << endl;
    cout << "Integer value (truncated): " << static_cast<int>(q) << endl;
}

// Завдання 1.2 (If23): координати четвертої вершини прямокутника
void task_if23()
{
    cout << "\n--- Task If23 ---" << endl;
    int x1, y1, x2, y2, x3, y3;
    cout << "Enter vertex 1 (x1 y1): ";
    cin >> x1 >> y1;
    if (cin.fail()) { clear_input(); cout << "Error: invalid coordinates!" << endl; return; }

    cout << "Enter vertex 2 (x2 y2): ";
    cin >> x2 >> y2;
    if (cin.fail()) { clear_input(); cout << "Error: invalid coordinates!" << endl; return; }

    cout << "Enter vertex 3 (x3 y3): ";
    cin >> x3 >> y3;
    if (cin.fail()) { clear_input(); cout << "Error: invalid coordinates!" << endl; return; }

    int x4, y4;
    bool valid_x = true, valid_y = true;

    // визначаємо відмінну координату x
    if (x1 == x2 && x1 != x3)      x4 = x3;
    else if (x1 == x3 && x1 != x2) x4 = x2;
    else if (x2 == x3 && x2 != x1) x4 = x1;
    else                           valid_x = false;

    // визначаємо відмінну координату y
    if (y1 == y2 && y1 != y3)      y4 = y3;
    else if (y1 == y3 && y1 != y2) y4 = y2;
    else if (y2 == y3 && y2 != y1) y4 = y1;
    else                           valid_y = false;

    if (!valid_x || !valid_y)
    {
        cout << "Error: vertices do not form an axis-aligned rectangle!" << endl;
        return;
    }

    cout << "Fourth vertex coordinates: (" << x4 << ", " << y4 << ")" << endl;
}

// Завдання 2 (табл. 2, №23 — червоний колір):
// Квадрат сторони a з центром у (0,0), коло радіуса r (a > 2r).
// Червона область №23 складається з двох частин:
//   1) I чверть всередині кола вище діагоналі y = x: x >= 0, y >= 0, y >= x, x^2 + y^2 <= r^2
//   2) III чверть у квадраті поза колом нижче діагоналі y = x:
//      -a/2 <= x <= 0, -a/2 <= y <= 0, y <= x, x^2 + y^2 >= r^2
void task_geom23()
{
    cout << "\n--- Task Geom23 (red region) ---" << endl;
    double r, a, x, y;
    cout << "Enter circle radius r (r > 0): ";
    cin >> r;
    if (cin.fail() || r <= 0.0)
    {
        clear_input();
        cout << "Error: radius r must be positive!" << endl;
        return;
    }

    cout << "Enter square side a (a > 2*r): ";
    cin >> a;
    if (cin.fail() || a <= 2.0 * r)
    {
        clear_input();
        cout << "Error: side a must be strictly greater than 2*r!" << endl;
        return;
    }

    cout << "Enter point coordinates (x y): ";
    cin >> x >> y;
    if (cin.fail())
    {
        clear_input();
        cout << "Error: invalid point coordinates!" << endl;
        return;
    }

    double h = a / 2.0;
    double r2 = r * r;
    double d2 = x * x + y * y;

    bool part1_Q1 = (x >= 0.0 && y >= 0.0 && y >= x && d2 <= r2);
    bool part2_Q3 = (x <= 0.0 && y <= 0.0 && x >= -h && y >= -h && y <= x && d2 >= r2);

    if (part1_Q1 || part2_Q3)
    {
        cout << "Result: point (" << x << ", " << y << ") IS IN region 23." << endl;
    }
    else
    {
        cout << "Result: point (" << x << ", " << y << ") is OUTSIDE region 23." << endl;
    }
}
