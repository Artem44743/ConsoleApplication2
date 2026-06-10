#pragma once
#include "Device.h"
#include <vector>
#include <string>

// Класс для управления целым домом (коллекцией устройств)
class SmartHome {
private:
    std::string homeName;         // Название конкретного дома
    std::vector<Device*> devices; // Динамический список указателей на технику в доме

public:
    SmartHome(std::string name);
    ~SmartHome(); // Деструктор автоматически очистит кучу (heap) от объектов устройств

    void addDevice(Device* device);     // Добавить устройство в этот дом
    void showHomeStatus() const;        // Вывести панель состояния всех приборов дома
    void activateGuestMode();           // Включить групповой сценарий "Гости"
    void totalShutdown();               // Включить групповой сценарий "Все ушли"
    std::string getHomeName() const;    // Узнать имя дома для вывода в меню
};
