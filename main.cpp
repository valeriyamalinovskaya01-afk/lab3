#include <iostream>
#include <string>

using namespace std;

class BankAccount {
private:
    string accountNumber;
    string ownerName;
    double balance;

public:
    // Конструктор
    BankAccount(string accNum, string name, double initialBalance) {
        accountNumber = accNum;
        ownerName = name;
        balance = initialBalance;
    }

    // Пополнение счета
    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Успешно пополнено: " << amount << " руб." << endl;
        } else {
            cout << "Неверная сумма для пополнения!" << endl;
        }
    }

    // Снятие средств (ИСПРАВЛЕННАЯ ВЕРСИЯ)
    void withdraw(double amount) {
        if (amount <= 0) {
            cout << "Неверная сумма для снятия!" << endl;
        } else if (amount > balance) {
            cout << "Недостаточно средств! Доступно: " << balance << " руб." << endl;
        } else {
            balance -= amount;
            cout << "Успешно снято: " << amount << " руб." << endl;
            cout << "Остаток на счете: " << balance << " руб." << endl;
        }
    }

    // Получение баланса
    double getBalance() {
        return balance;
    }

    // Отображение информации о счете
    void displayInfo() {
        cout << "\n=== Информация о счете ===" << endl;
        cout << "Номер счета: " << accountNumber << endl;
        cout << "Владелец: " << ownerName << endl;
        cout << "Баланс: " << balance << " руб." << endl;
        cout << "===========================\n" << endl;
    }
};

int main() {
    setlocale(LC_ALL, "Russian");
    // Создание банковского счета
    BankAccount myAccount("123456789", "Иван Иванов", 1000.0);

    int choice;
    double amount;

    cout << "=== БАНКОВСКАЯ СИСТЕМА ===" << endl;

    do {
        cout << "\nМеню операций:" << endl;
        cout << "1. Пополнить счет" << endl;
        cout << "2. Снять средства" << endl;
        cout << "3. Проверить баланс" << endl;
        cout << "4. Информация о счете" << endl;
        cout << "5. Выйти" << endl;
        cout << "Выберите операцию: ";
        cin >> choice;

        switch(choice) {
            case 1:
                cout << "Введите сумму для пополнения: ";
                cin >> amount;
                myAccount.deposit(amount);
                break;
            case 2:
                cout << "Введите сумму для снятия: ";
                cin >> amount;
                myAccount.withdraw(amount);
                break;
            case 3:
                cout << "Текущий баланс: " << myAccount.getBalance() << " руб." << endl;
                break;
            case 4:
                myAccount.displayInfo();
                break;
            case 5:
                cout << "Выход из системы. Всего доброго!" << endl;
                break;
            default:
                cout << "Неверный выбор!" << endl;
        }
    } while(choice != 5);

    return 0;
}
