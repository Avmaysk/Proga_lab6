// Задание 3. Перегрузите transferCost: int transferCost(int gb, int rate) — gb*rate; int transferCost(int gb, int rate, bool priority) — добавить 20 при priority. Отрицательные данные -> -1.
#include <iostream>

using namespace std;

int transferCost(int gb, int rate) {
    if (gb < 0 || rate < 0) {
        return -1;
    }
    return gb * rate;
}

int transferCost(int gb, int rate, bool priority) {
    if (gb < 0 || rate < 0) {
        return -1;
    }
    int cost = gb * rate;
    if (priority) {
        cost += 20;
    }
    return cost;
}

int main() {
    setlocale(LC_ALL, "Russian");

    cout << "Обычная передача (10 ГБ, тариф 3): " << transferCost(10, 3) << endl;
    cout << "Приоритетная передача (10 ГБ, тариф 3, true): " << transferCost(10, 3, true) << endl;
    cout << "Без приоритета (10 ГБ, тариф 3, false): " << transferCost(10, 3, false) << endl;
    cout << "Ошибка ввода (-5 ГБ): " << transferCost(-5, 3, true) << endl;

    return 0;
}
