#include <iostream>
#include <iomanip>
#include <cmath>
#include <limits>
#include <string>

using namespace std;

// === ОГОЛОШЕННЯ ФУНКЦІЙ ===
int read_int_in_range(const string &prompt, int min_v, int max_v);           // безпечне введення цілого
double read_double_in_range(const string &prompt, double min_v, double max_v); // безпечне введення дійсного
void task1_geom11();   // Завдання 1 (табл. 1 №11, яскраво-зелена область)
void task2_series8();  // Завдання 2 (табл. 2 №8, парний -> кожен 3-й елемент)
void task3_conv38();   // Завдання 3 (табл. 3 №38, дослідження збіжності ряду)

int main()
{
    int menu;
    // Багаторазове меню з циклом do-while
    do
    {
        cout << "\n=== Lab Work 5 (Zakopailo Serhii, gr. 318) ===" << endl;
        cout << "1 - Task 1: Count points in region 11 (lime green)" << endl;
        cout << "2 - Task 2: Finite product #8 (every 3rd element)" << endl;
        cout << "3 - Task 3: Convergence of infinite series #38" << endl;
        cout << "0 - Exit" << endl;
        menu = read_int_in_range("Choose menu item (0-3): ", 0, 3);

        switch (menu)
        {
            case 1: task1_geom11();  break;
            case 2: task2_series8(); break;
            case 3: task3_conv38();  break;
            case 0: cout << "Exit program..." << endl; break;
            default: cout << "Wrong choice!" << endl; break;
        }
    } while (menu != 0);

    return 0;
}

// Функція безпечного введення цілого числа у діапазоні [min_v; max_v]
int read_int_in_range(const string &prompt, int min_v, int max_v)
{
    int value;
    while (true)
    {
        cout << prompt;
        cin >> value;
        if (cin.fail() || value < min_v || value > max_v)
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Error: enter integer in [" << min_v << "; " << max_v << "]!" << endl;
        }
        else
        {
            return value;
        }
    }
}

// Функція безпечного введення дійсного числа у діапазоні [min_v; max_v]
double read_double_in_range(const string &prompt, double min_v, double max_v)
{
    double value;
    while (true)
    {
        cout << prompt;
        cin >> value;
        if (cin.fail() || value < min_v || value > max_v)
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Error: enter real number in [" << min_v << "; " << max_v << "]!" << endl;
        }
        else
        {
            return value;
        }
    }
}

// Завдання 1 (Таблиця 1, №11 — яскраво-зелений колір).
// Два кола радіуса r з центрами у (r, r) та (-r, -r).
// Область №11 складається з двох частин:
//   1) Верхньо-лівий сектор 45° першого кола: (x - r)^2 + (y - r)^2 <= r^2, x <= r, x + y >= 2*r
//   2) Верхньо-правий півкруг другого кола: (x + r)^2 + (y + r)^2 <= r^2, x + y >= -2*r
void task1_geom11()
{
    cout << "\n--- Task 1: Geom11 (lime green region) ---" << endl;
    double r = read_double_in_range("Enter circle radius r (0.1..100): ", 0.1, 100.0);
    int n = read_int_in_range("Enter number of points n (1..50): ", 1, 50);

    double r2 = r * r;
    int count_in = 0;

    for (int i = 1; i <= n; i++)
    {
        cout << "Point #" << i << ":" << endl;
        double x = read_double_in_range("  x = ", -1000.0, 1000.0);
        double y = read_double_in_range("  y = ", -1000.0, 1000.0);

        double d1 = (x - r) * (x - r) + (y - r) * (y - r);
        double d2 = (x + r) * (x + r) + (y + r) * (y + r);

        bool part1 = (d1 <= r2 && x <= r && (x + y) >= 2.0 * r);
        bool part2 = (d2 <= r2 && (x + y) >= -2.0 * r);

        if (part1 || part2)
        {
            cout << "  -> IN region 11" << endl;
            count_in++;
        }
        else
        {
            cout << "  -> OUTSIDE region 11" << endl;
        }
    }

    cout << "Total points inside region 11: " << count_in << " of " << n << endl;
}

// Завдання 2 (Таблиця 2, №8 — парний варіант -> виводити кожен 3-й елемент).
// P = prod_{k=1..n} (1 - k*x) / (1 + 2*k*x), 0 <= x <= 2
void task2_series8()
{
    cout << "\n--- Task 2: Finite Product #8 (every 3rd element) ---" << endl;
    double x = read_double_in_range("Enter real x [0; 2]: ", 0.0, 2.0);
    int n = read_int_in_range("Enter natural n [1; 50]: ", 1, 50);

    double prod = 1.0;
    cout << fixed << setprecision(8);
    for (int k = 1; k <= n; k++)
    {
        double f_k = (1.0 - k * x) / (1.0 + 2.0 * k * x);
        prod *= f_k;
        if (k % 3 == 0)
        {
            cout << "  k = " << setw(2) << k
                 << " | f_k = " << setw(14) << f_k
                 << " | partial P = " << setw(16) << prod << endl;
        }
    }
    cout << "Final product P = " << prod << endl;
}

// Завдання 3 (Таблиця 3, №38 — дослідження збіжності ряду).
// S = sum_{n=1..inf} (x^(n-1) + 3*n) / (2*n - 1)!
void task3_conv38()
{
    cout << "\n--- Task 3: Infinite Series #38 Convergence ---" << endl;
    double x = read_double_in_range("Enter real x [-20; 20]: ", -20.0, 20.0);
    double e = read_double_in_range("Enter precision e (1e-15..1e-2): ", 1e-15, 1e-2);
    double g = read_double_in_range("Enter divergence bound g (10..1e6): ", 10.0, 1e6);
    int step = read_int_in_range("Enter output step M (1..50): ", 1, 50);

    const int MAX_ITER = 1000;
    double sum = 0.0;
    double x_pow = 1.0; // x^(n-1)
    double fact = 1.0;  // (2*n - 1)!
    int n = 1;
    bool converged = false;
    bool diverged = false;

    cout << fixed << setprecision(15);
    while (n <= MAX_ITER)
    {
        if (n > 1)
        {
            x_pow *= x;
            fact *= (2.0 * n - 2.0) * (2.0 * n - 1.0);
        }

        double u_n = (x_pow + 3.0 * n) / fact;
        sum += u_n;

        if (n == 1 || n % step == 0 || fabs(u_n) < e || fabs(u_n) > g || !isfinite(u_n))
        {
            cout << "  n=" << setw(3) << n
                 << " | u_n=" << setw(20) << u_n
                 << " | S=" << setw(20) << sum << endl;
        }

        if (!isfinite(u_n) || fabs(u_n) > g)
        {
            diverged = true;
            break;
        }
        if (fabs(u_n) < e)
        {
            converged = true;
            break;
        }
        n++;
    }

    if (converged)
    {
        cout << "Result: series CONVERGES at n = " << n
             << ", S = " << sum << endl;
    }
    else if (diverged)
    {
        cout << "Result: series stopped by bound |u_n| > g at n = " << n << endl;
    }
    else
    {
        cout << "Result: reached MAX_ITER = " << MAX_ITER << ", S = " << sum << endl;
    }
}
