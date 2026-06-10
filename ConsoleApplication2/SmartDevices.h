#pragma once
#include "Device.h" // Подключаем родительский класс

// Класс умного дверного замка
class SmartLock : public Device {
private:
    bool isLocked; // Флаг состояния замка: true - закрыт, false - открыт
public:
    SmartLock(std::string name);
    void lock();                 // Закрыть замок
    void unlock();               // Открыть замок
    void showStatus() const override; // Показать статус на английском (чтобы не было иероглифов)
    void performAction() override;    // Автоматическое переключение состояния
};

// Класс умного термостата для контроля климата
class SmartThermostat : public Device {
private:
    int temperature; // Целевая температура в градусах
public:
    SmartThermostat(std::string name);
    void setTemperature(int temp);    // Изменить температуру
    void showStatus() const override; // Показать статус на английском (чтобы не было иероглифов)
    void performAction() override;    // Автоматический нагрев до 24 градусов
};

// Класс умной лампочки
class SmartLight : public Device {
private:
    int brightness; // Уровень яркости от 0 до 100 процентов
public:
    SmartLight(std::string name);
    void setBrightness(int level);    // Настроить яркость
    void showStatus() const override; // Показать статус на английском (чтобы не было иероглифов)
    void performAction() override;    // Автоматический переход в режим кино (20%)
};
