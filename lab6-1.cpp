// Задание 1. int cloudBill(int usedGb, int includedGb, int rate): 
//  оплачивать только объём сверх включённого лимита; отрицательные значения -> -1.
#include <iostream>

using namespace std;

int cloudBill(int usedGb, int includedGb, int rate) {
    if (usedGb < 0 || includedGb < 0 || rate < 0) {
        return -1;
    }
    if (usedGb <= includedGb) {
        return 0;
    }
    return (usedGb - includedGb) * rate;
}

int main() {
    setlocale(LC_ALL, "Russian");

    cout << "Сверх лимита (150 ГБ из 100 ГБ, тариф 5): " << cloudBill(150, 100, 5) << endl;
    cout << "В пределах лимита (80 ГБ из 100 ГБ, тариф 5): " << cloudBill(80, 100, 5) << endl;
    cout << "Отрицательные данные (-10 ГБ): " << cloudBill(-10, 100, 5) << endl;

    return 0;
}
