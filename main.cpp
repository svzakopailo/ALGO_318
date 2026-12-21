#include <iostream>
#include <iomanip>
#include <cmath>

#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif

using namespace std;

int main()
{
    cout << "=== Lab Work 2 (Zakopailo Serhii, gr. 318) ===" << endl << endl;

    // Завдання 1 (Integer13): закреслити першу зліва цифру тризначного числа і приписати її справа
    cout << "--- Task 1: Integer13 ---" << endl;
    int num, first_digit, rest_digits, result_num;
    cout << "Enter a three-digit integer (100..999): ";
    cin >> num;
    // виділення розряду сотень і двозначного хвоста
    first_digit = num / 100;
    rest_digits = num % 100;
    // формування нового числа
    result_num = rest_digits * 10 + first_digit;
    cout << "First digit: " << first_digit << endl;
    cout << "Remaining digits: " << rest_digits << endl;
    cout << "Result number: " << result_num << endl << endl;

    // Завдання 2 (Boolean5): перевірка істинності (A >= 0 або B < -2)
    cout << "--- Task 2: Boolean5 ---" << endl;
    int A, B;
    bool expr_val;
    cout << "Enter integer A: ";
    cin >> A;
    cout << "Enter integer B: ";
    cin >> B;
    // обчислення логічного виразу
    expr_val = (A >= 0) || (B < -2);
    cout << "Statement (A >= 0 or B < -2) is: " << boolalpha << expr_val
         << " (" << static_cast<int>(expr_val) << ")" << endl << endl;

    // Завдання 3 (таблиця 3, вираз №4):
    // y = (4*PI * sin^2(4*PI + x) * cbrt(|x - 0.5*e^x|)) / (3^(x-1) * ln(sin(37 deg)))
    cout << "--- Task 3: Mathematical Expression #4 ---" << endl;
    double x, num_part, denom_part, y;
    const double angle_rad = 37.0 * M_PI / 180.0; // переведення 37 градусів у радіани
    cout << "Enter real argument x: ";
    cin >> x;
    // обчислення чисельника та знаменника окремо для зручності налагодження
    double s_val = sin(4.0 * M_PI + x);
    num_part = 4.0 * M_PI * s_val * s_val * cbrt(fabs(x - 0.5 * exp(x)));
    denom_part = pow(3.0, x - 1.0) * log(sin(angle_rad));
    y = num_part / denom_part;

    cout << fixed << setprecision(6);
    cout << "Numerator   = " << num_part << endl;
    cout << "Denominator = " << denom_part << endl;
    cout << "Result y    = " << y << endl;

    return 0;
}
