#include "SmartHome.h"
#include <iostream>

SmartHome::SmartHome(std::string name) : homeName(name) {}

// Очищаем память, удаляя каждое устройство по отдельности, чтобы не было утечек
SmartHome::~SmartHome() {
    for (Device* device : devices) {
        delete device;
    }
}

// Добавляем переданное устройство в конец нашего вектора устройств
void SmartHome::addDevice(Device* device) {
    devices.push_back(device);
}

// Возвращает строку с названием дома
std::string SmartHome::getHomeName() const {
    return homeName;
}

// Выводит заголовок статуса на английском, а затем опрашивает каждое устройство
void SmartHome::showHomeStatus() const {
    std::cout << "\n=== Home Status: " << homeName << " ===\n";
    if (devices.empty()) {
        std::cout << "No devices in this house.\n";
        return;
    }
    for (const auto& device : devices) {
        device->showStatus(); // Благодаря полиморфизму вызовется нужный метод нужного прибора
    }
    std::cout << "=================================\n";
}

// Активирует групповой сценарий: включает все приборы и применяет их быстрые действия
void SmartHome::activateGuestMode() {
    std::cout << "\n[Scenario] [" << homeName << "] Activating Guest Mode...\n";
    for (auto& device : devices) {
        device->turnOn();
        device->performAction();
    }
}

// Активирует сценарий энергосбережения: полностью выключает все устройства в доме
void SmartHome::totalShutdown() {
    std::cout << "\n[Scenario] [" << homeName << "] Everybody left. Saving energy...\n";
    for (auto& device : devices) {
        device->turnOff();
    }
}
