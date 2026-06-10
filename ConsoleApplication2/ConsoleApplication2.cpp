#include "SmartHome.h"
#include "SmartDevices.h"
#include <iostream>
#include <vector>

// Функция для отрисовки красивой разделительной линии в меню
void printSeparator() {
    std::cout << "-----------------------------------------\n";
}

int main() {
    // Включаем поддержку русского языка для консольного интерактивного меню
    setlocale(LC_ALL, "Russian");

    // Создаем вектор для хранения указателей на наши три дома
    std::vector<SmartHome*> homes;

    // Наполняем первый дом устройствами (Холостяцкая берлога)
    SmartHome* home1 = new SmartHome("Холостяцкая берлога");
    home1->addDevice(new SmartLock("Главная Входная Дверь"));
    home1->addDevice(new SmartLight("Свет в гостиной"));
    homes.push_back(home1);

    // Наполняем второй дом устройствами (Семейный коттедж)
    SmartHome* home2 = new SmartHome("Семейный коттедж");
    home2->addDevice(new SmartLock("Парадная дверь"));
    home2->addDevice(new SmartThermostat("Детская комната"));
    home2->addDevice(new SmartLight("Кухня"));
    homes.push_back(home2);

    // Наполняем третий дом устройствами (IT Офис компании)
    SmartHome* home3 = new SmartHome("IT Офис компании");
    home3->addDevice(new SmartThermostat("Главный Опенспейс"));
    home3->addDevice(new SmartLight("Конференц-зал"));
    homes.push_back(home3);

    int homeChoice = 0; // Переменная для хранения выбора дома пользователем

    std::cout << "ДОБРО ПОЖАЛОВАТЬ В СИСТЕМУ УПРАВЛЕНИЯ УМНЫМИ ДОМАМИ\n";

    // Главный бесконечный цикл программы для работы с меню выбора домов
    while (true) {
        printSeparator();
        std::cout << "Выберите дом для управления:\n";
        for (size_t i = 0; i < homes.size(); ++i) {
            std::cout << i + 1 << ". " << homes[i]->getHomeName() << "\n";
        }
        std::cout << "0. Выход из программы\n";
        std::cout << "Введите номер варианта: ";

        std::cin >> homeChoice; // Считываем ввод пользователя

        // Если выбран 0, завершаем бесконечный цикл и выходим
        if (homeChoice == 0) {
            std::cout << "Завершение работы системы. Всего доброго!\n";
            break;
        }

        // Защита от ввода несуществующего номера дома
        if (homeChoice < 1 || homeChoice > static_cast<int>(homes.size())) {
            std::cout << "Неверный ввод. Пожалуйста, выберите существующий номер.\n";
            continue;
        }

        // Переходим к управлению конкретным выбранным домом
        SmartHome* selectedHome = homes[homeChoice - 1];
        int actionChoice = 0; // Переменная для выбора команды внутри дома

        // Подменю для работы с выбранным объектом умного дома
        while (true) {
            printSeparator();
            std::cout << "Управление объектом: " << selectedHome->getHomeName() << "\n";
            std::cout << "1. Показать текущий статус всех устройств\n";
            std::cout << "2. Активировать режим Гости (Включить автоматику)\n";
            std::cout << "3. Активировать режим Все ушли (Выключить всё)\n";
            std::cout << "4. Вернуться к выбору дома\n";
            std::cout << "Введите номер действия: ";

            std::cin >> actionChoice; // Считываем действие

            // Если выбрали пункт 4, выходим из внутреннего цикла назад к списку домов
            if (actionChoice == 4) {
                break;
            }

            // Обрабатываем действия пользователя
            switch (actionChoice) {
            case 1:
                selectedHome->showHomeStatus(); // Показывает англоязычную панель статусов
                break;
            case 2:
                selectedHome->activateGuestMode(); // Запускает сценарий "Гости"
                break;
            case 3:
                selectedHome->totalShutdown(); // Запускает сценарий "Все ушли"
                break;
            default:
                std::cout << "Неверный выбор действия. Попробуйте снова.\n";
                break;
            }
        }
    }

    // Финальная очистка памяти: удаляем созданные дома перед завершением программы
    for (SmartHome* home : homes) {
        delete home;
    }

    return 0;
}
