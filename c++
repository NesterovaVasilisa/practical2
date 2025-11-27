#include <iostream>
using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");
    int choice;

  
    cout << "Программа \"Времена года\"\n";
    cout << "[ 1 ] Лето\n";
    cout << "[ 2 ] Осень\n";
    cout << "[ 3 ] Зима\n";
    cout << "[ 4 ] Весна\n";

    cout << "[ - ] Введите значение: ";
    cin >> choice;

  
    if (choice == 1) {
        cout << "Сейчас лето, можно отдыхать на улице, носить легкую одежду.\n";
    }
    else if (choice == 2) {
        cout << "Сейчас осень, следует одеться тепло и взять с собой зонт.\n";
    }
    else if (choice == 3) {
        cout << "Сейчас зима, одевайтесь тепло, возможен снег.\n";
    }
    else if (choice == 4) {
        cout << "Сейчас весна, пора снимать теплую одежду и любоваться природой.\n";
    }
    else {
        cout << "Такого времени года нет в меню.\n";
    }

    return 0;
}
