// Задание 2. bool upload(int& freeGb, int uploadGb): при uploadGb > 0 и достаточном месте уменьшить freeGb.
#include <iostream>

using namespace std;

bool upload(int& freeGb, int uploadGb) {
    if (uploadGb > 0 && freeGb >= uploadGb) {
        freeGb -= uploadGb;
        return true;
    }
    return false;
}

int main() {
    setlocale(LC_ALL, "Russian");

    int space = 50;
    cout << "Свободно изначально: " << space << " ГБ" << endl;

    if (upload(space, 20)) {
        cout << "Загрузка 20 ГБ успешна. Осталось: " << space << " ГБ" << endl;
    }
    else {
        cout << "Ошибка загрузки." << endl;
    }

    if (upload(space, 40)) {
        cout << "Загрузка 40 ГБ успешна. Осталось: " << space << " ГБ" << endl;
    }
    else {
        cout << "Ошибка загрузки 40 ГБ (недостаточно места). Осталось: " << space << " ГБ" << endl;
    }

    return 0;
}
