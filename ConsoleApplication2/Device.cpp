#include "Device.h"
#include <iostream>

// Конструктор записывает имя прибора и делает его изначально выключенным
Device::Device(std::string deviceName) : name(deviceName), isTurnedOn(false) {}

// Возвращает текущее название устройства
std::string Device::getName() const { return name; }

// Возвращает true, если устройство работает в данный момент
bool Device::isOn() const { return isTurnedOn; }

// Включает устройство и выводит техническую информацию на английском
void Device::turnOn() {
    isTurnedOn = true;
    std::cout << "[Smart Home] " << name << " is turned ON.\n";
}

// Выключает устройство и выводит техническую информацию на английском
void Device::turnOff() {
    isTurnedOn = false;
    std::cout << "[Smart Home] " << name << " is turned OFF.\n";
}
