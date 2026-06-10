#include "SmartDevices.h"
#include <iostream>

// --- Реализация Замка ---
// По умолчанию каждый новый замок заблокирован для безопасности
SmartLock::SmartLock(std::string name) : Device(name), isLocked(true) {}

void SmartLock::lock() {
    isLocked = true;
    std::cout << "[Security] " << name << " is Locked.\n";
}

void SmartLock::unlock() {
    isLocked = false;
    std::cout << "[Access] " << name << " is Unlocked.\n";
}

// Выводит статус замка на английском языке (исправляет ромбики и знаки вопроса)
void SmartLock::showStatus() const {
    std::cout << " - Door [" << name << "]: " << (isLocked ? "Locked" : "Unlocked") << "\n";
}

// Меняет состояние замка на противоположное
void SmartLock::performAction() {
    if (isLocked) unlock();
    else lock();
}

// --- Реализация Термостата ---
// Выставляем стандартную комфортную температуру 22 градуса
SmartThermostat::SmartThermostat(std::string name) : Device(name), temperature(22) {}

void SmartThermostat::setTemperature(int temp) {
    temperature = temp;
    std::cout << "[Climate] " << name << " temperature set to: " << temperature << "C\n";
}

// Выводит статус климата на английском языке (исправляет ромбики и знаки вопроса)
void SmartThermostat::showStatus() const {
    std::cout << " - Climate [" << name << "]: " << (isOn() ? "Working" : "Off")
        << ", Temperature: " << temperature << "C\n";
}

// Принудительно включает термостат и ставит тепло (24 градуса)
void SmartThermostat::performAction() {
    if (!isOn()) turnOn();
    setTemperature(24);
}

// --- Реализация Света ---
// По умолчанию лампочка светит на половинную мощность (50%)
SmartLight::SmartLight(std::string name) : Device(name), brightness(50) {}

void SmartLight::setBrightness(int level) {
    if (level < 0) level = 0;
    if (level > 100) level = 100; // Ограничиваем диапазон от 0 до 100
    brightness = level;
    std::cout << "[Lighting] " << name << " brightness set to " << brightness << "%\n";
}

// Выводит статус света на английском языке (исправляет ромбики и знаки вопроса)
void SmartLight::showStatus() const {
    std::cout << " - Light [" << name << "]: " << (isOn() ? "On" : "Off")
        << ", Brightness: " << brightness << "%\n";
}

// Включает свет и приглушает яркость до уютных 20 процентов
void SmartLight::performAction() {
    if (!isOn()) turnOn();
    setBrightness(20);
}
