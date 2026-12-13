// Задание 4. int planCost(int months, int monthly = 12, int firstMonthFee = 5): months*monthly + firstMonthFee; при months == 0 вернуть 0. Все числа неотрицательны.
#include <iostream>

using namespace std;

int planCost(int months, int monthly = 12, int firstMonthFee = 5) {
    if (months == 0) {
        return 0;
    }
    return months * monthly + firstMonthFee;
}

int main() {
    setlocale(LC_ALL, "Russian");

    cout << "0 месяцев: " << planCost(0) << endl;
    cout << "3 месяца (тариф по умолчанию): " << planCost(3) << endl;
    cout << "3 месяца (тариф 15, первый взнос по умолчанию): " << planCost(3, 15) << endl;
    cout << "3 месяца (тариф 15, первый взнос 10): " << planCost(3, 15, 10) << endl;

    return 0;
}
