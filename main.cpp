#include <iostream>
using namespace std;

int main()
{
    // Задача Begin47: потужність P = U * I і робота струму A = P * t
    cout << "=== Task Begin47 ===" << endl;
    // декларація змінних дійсного типу
    double U, I, t, P, A;
    // введення напруги, сили струму та часу роботи кола
    cout << "Enter voltage U (V): ";
    cin >> U;
    cout << "Enter current I (A): ";
    cin >> I;
    cout << "Enter time t (s): ";
    cin >> t;
    // розрахунок потужності та роботи електричного струму
    P = U * I;
    A = P * t;
    // вивід результатів
    cout << "Power P = " << P << " W" << endl;
    cout << "Work A = " << A << " J" << endl << endl;

    // Задача Begin21: переведення кута з радіанів у градуси (PI = 3.14)
    cout << "=== Task Begin21 ===" << endl;
    // оголошення константи PI та змінних дійсного типу
    const double PI = 3.14;
    double alpha, deg;
    // введення значення кута в радіанах (0 <= alpha < 2*PI)
    cout << "Enter angle alpha in radians (0 <= alpha < 2*PI): ";
    cin >> alpha;
    // розрахунок кута у градусах
    deg = alpha * 180.0 / PI;
    // вивід результату
    cout << "Angle in degrees = " << deg << endl << endl;

    // Задача Begin35: сума квадратів трьох чисел a^2 + b^2 + c^2
    cout << "=== Task Begin35 ===" << endl;
    // декларація змінних дійсного типу
    double a, b, c, sum_sq;
    // введення трьох чисел
    cout << "Enter a: ";
    cin >> a;
    cout << "Enter b: ";
    cin >> b;
    cout << "Enter c: ";
    cin >> c;
    // розрахунок суми квадратів
    sum_sq = a * a + b * b + c * c;
    // вивід результату
    cout << "Sum of squares = " << sum_sq << endl;

    return 0;
}
