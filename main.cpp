#include <iostream>
#include <iomanip>
#include <limits>
#include <string>

using namespace std;

// Максимальний розмір масивів за умовою методичних вказівок
const int MAX_N = 50;

// === ОГОЛОШЕННЯ ФУНКЦІЙ ===
int read_int(const string &prompt);
int read_int_range(const string &prompt, int min_v, int max_v);
double read_double(const string &prompt);
void input_double_array(double arr[MAX_N], int &n, int min_n);
void output_double_array(const double arr[MAX_N], int n);

// Функції для Завдання 1 (Array21)
double calc_range_mean(const double arr[MAX_N], int k, int l);
void task_array21();

// Функції для Завдання 2 (Array86)
void shift_left_cyclic(double arr[MAX_N], int n, int k);
void task_array86();

int main()
{
    int menu;
    // Багаторазовий вибір одного з двох завдань
    do
    {
        cout << "\n=== Lab Work 6 (Zakopailo Serhii, gr. 318) ===" << endl;
        cout << "1 - Task 1: Array21 (arithmetic mean on segment [K; L])" << endl;
        cout << "2 - Task 2: Array86 (cyclic left shift by K positions)" << endl;
        cout << "0 - Exit" << endl;
        menu = read_int_range("Choose task (0-2): ", 0, 2);

        switch (menu)
        {
            case 1: task_array21(); break;
            case 2: task_array86(); break;
            case 0: cout << "Exit program..." << endl; break;
            default: cout << "Wrong task number!" << endl; break;
        }
    } while (menu != 0);

    return 0;
}

// === ДОПОМІЖНІ ФУНКЦІЇ БЕЗПЕЧНОГО ВВЕДЕННЯ ===
int read_int(const string &prompt)
{
    int val;
    while (true)
    {
        cout << prompt;
        cin >> val;
        if (cin.fail())
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Error: enter an integer!" << endl;
        }
        else
        {
            return val;
        }
    }
}

int read_int_range(const string &prompt, int min_v, int max_v)
{
    int val;
    while (true)
    {
        val = read_int(prompt);
        if (val < min_v || val > max_v)
        {
            cout << "Error: value must be in [" << min_v << "; " << max_v << "]!" << endl;
        }
        else
        {
            return val;
        }
    }
}

double read_double(const string &prompt)
{
    double val;
    while (true)
    {
        cout << prompt;
        cin >> val;
        if (cin.fail())
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Error: enter a real number!" << endl;
        }
        else
        {
            return val;
        }
    }
}

void input_double_array(double arr[MAX_N], int &n, int min_n)
{
    n = read_int_range("Enter array size N (" + to_string(min_n) + "..50): ", min_n, MAX_N);
    for (int i = 0; i < n; i++)
    {
        arr[i] = read_double("  A[" + to_string(i + 1) + "] = ");
    }
}

void output_double_array(const double arr[MAX_N], int n)
{
    cout << "[ ";
    for (int i = 0; i < n; i++)
    {
        cout << arr[i];
        if (i + 1 < n) cout << ", ";
    }
    cout << " ]" << endl;
}

// === ФУНКЦІЇ ЗАВДАННЯ 1 (Array21) ===
// Середнє арифметичне елементів з номерами від K до L включно (1-індексація)
double calc_range_mean(const double arr[MAX_N], int k, int l)
{
    double sum = 0.0;
    int count = l - k + 1;
    for (int i = k - 1; i <= l - 1; i++)
    {
        sum += arr[i];
    }
    return sum / count;
}

void task_array21()
{
    cout << "\n--- Task 1: Array21 ---" << endl;
    double arr[MAX_N];
    int n;
    input_double_array(arr, n, 1);
    int k = read_int_range("Enter K (1.." + to_string(n) + "): ", 1, n);
    int l = read_int_range("Enter L (" + to_string(k) + ".." + to_string(n) + "): ", k, n);

    cout << "Array A: ";
    output_double_array(arr, n);
    cout << fixed << setprecision(4);
    cout << "Arithmetic mean of A[" << k << ".." << l << "] = "
         << calc_range_mean(arr, k, l) << endl;
}

// === ФУНКЦІЇ ЗАВДАННЯ 2 (Array86) ===
// Циклічний зсув елементів вліво на K позицій (1 <= K <= 4, K < N)
// Використовується допоміжний масив tmp розміром 4
void shift_left_cyclic(double arr[MAX_N], int n, int k)
{
    double tmp[4];
    // 1) зберегти перші K елементів у допоміжний масив
    for (int i = 0; i < k; i++)
    {
        tmp[i] = arr[i];
    }
    // 2) зсунути решту елементів вліво на K позицій
    for (int i = 0; i < n - k; i++)
    {
        arr[i] = arr[i + k];
    }
    // 3) перенести збережені K елементів у кінець масиву
    for (int i = 0; i < k; i++)
    {
        arr[n - k + i] = tmp[i];
    }
}

void task_array86()
{
    cout << "\n--- Task 2: Array86 ---" << endl;
    double arr[MAX_N];
    int n;
    input_double_array(arr, n, 2);
    int max_k = (n - 1 < 4) ? (n - 1) : 4;
    int k = read_int_range("Enter shift K (1.." + to_string(max_k) + "): ", 1, max_k);

    cout << "Original array: ";
    output_double_array(arr, n);

    shift_left_cyclic(arr, n, k);

    cout << "After cyclic left shift by " << k << ": ";
    output_double_array(arr, n);
}
