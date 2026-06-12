#include <iostream>
#include <vector>
#include <string>

// Мінімальна структура комп'ютерної техніки
struct Equipment {
    std::string type;  // Ноутбук, Монітор, Принтер тощо
    std::string model; // Назва / Модель
    int inventoryId;   // Інвентарний номер
};

// Клас для обліку техніки
class ComputerRegistry {
private:
    std::vector<Equipment> list;

public:
    // Додавання нової техніки
    void addEquipment() {
        Equipment item;
        std::cout << "Введіть тип техніки (напр. Ноутбук): ";
        std::cin >> item.type;
        std::cout << "Введіть модель (напр. Asus_X515): ";
        std::cin >> item.model;
        std::cout << "Введіть інвентарний номер: ";
        std::cin >> item.inventoryId;

        list.push_back(item);
        std::cout << "Техніку успішно додано!\n";
    }

    // Виведення всього списку на екран
    void showAll() const {
        if (list.empty()) {
            std::cout << "База даних порожня.\n";
            return;
        }
        std::cout << "\n=== СПИСОК КОМП'ЮТЕРНОЇ ТЕХНІКИ ===\n";
        for (const auto& item : list) {
            std::cout << "ID: " << item.inventoryId
                << " | Тип: " << item.type
                << " | Модель: " << item.model << "\n";
        }
        std::cout << "===================================\n";
    }
};

int main() {
    // Налаштування української мови в консолі
    setlocale(LC_ALL, "Ukrainian");

    ComputerRegistry registry;
    int choice;

    do {
        std::cout << "\n1. Додати техніку\n"
            << "2. Показати всю техніку\n"
            << "0. Вихід\n"
            << "Ваш вибір: ";
        std::cin >> choice;

        switch (choice) {
        case 1: registry.addEquipment(); break;
        case 2: registry.showAll(); break;
        case 0: std::cout << "Гарного дня! Позитиву!\n"; break;
        default: std::cout << "Невірний вибір. Спробуйте ще раз.\n";
        }
    } while (choice != 0);

    return 0;
}