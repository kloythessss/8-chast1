#include <iostream>
using namespace std;

// первая функция - определяет количество часов по минутам из массива
int schitaem_chasy(int minuti, int tablica[25][2]) {
    int chasy = 0;
    for (int i = 0; i < 25; i++) {
        if (minuti <= tablica[i][0]) {
            chasy = tablica[i][1];
            break;
        }
    }
    return chasy;
}

// вторая функция - считает стоимость по часам
int schitaem_cenu(int chasy) {
    int cena = chasy * 80;
    return cena;
}

int main() {
    setlocale(LC_ALL, "Russian");

    cout << "===================================" << endl;
    cout << "Задание 1 - Расчет стоимости парковки" << endl;

    int tablica[25][2];
    for (int i = 0; i < 25; i++) {
        tablica[i][0] = i * 60;
        tablica[i][1] = i;
    }

    int minuti;
    bool pravilno = true;

    cout << "Введите время стоянки в минутах (от 0 до 1440): ";
    cin >> minuti;

    if (minuti < 0 || minuti > 1440) {
        pravilno = false;
    }

    if (pravilno) {
        int chasy = schitaem_chasy(minuti, tablica);
        int itog_cena = schitaem_cenu(chasy);

        cout << "\nВведенное время: " << minuti << " мин." << endl;
        cout << "Оплачиваемые часы: " << chasy << " ч." << endl;
        cout << "Итоговая стоимость: " << itog_cena << " руб." << endl;
    }
    else {
        cout << "\nОшибка: время должно быть от 0 до 1440 минут." << endl;
    }

    return 0;
}
