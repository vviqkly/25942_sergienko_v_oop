/**
 * \file
 * \brief Класс медицинских термометров
 */
#pragma once
#include "Sensor.cpp"
#include <iostream>

 /**
  * \brief Медицинский термометр с ограничененным диапазоном температур, наследник класса базовых термометров
  * хранит температуру
  */
class MedicalSensor : public Sensor
{
    double temperature;  ///< температура
     /**
     * \brief Функция нормализации температуры
     * \details при температуре < 34 возвращает 34.0, при температуре > 42 возвращает 42.0
     */
    static double check_temperature(double value);
public:
    MedicalSensor();  ///< конструктор по умолчанию, задает температуру 36.6
    MedicalSensor(double temperature); ///< инициализирующий констуктор

    double getTemperature() const; ///< геттер температуры
    void setTemperature(double value); ///< сеттер температуры с приведением к используемому диапазону
    void show_temperature() const override; ///< реализация виртуального метода из базовогокласса для вывода температуры
};

MedicalSensor::MedicalSensor() : temperature(36.6) {
}

MedicalSensor::MedicalSensor(double value) : temperature(check_temperature(value)) {
}

double MedicalSensor::check_temperature(double value)
{
    if (value < 34.0) return 34.0;
    if (value > 42.0) return 42.0;
    return value;
}

double MedicalSensor::getTemperature() const
{
    return temperature;
}

void MedicalSensor::setTemperature(double value)
{
    temperature = check_temperature(value);
}

void MedicalSensor::show_temperature() const
{
    std::cout << "temperature on Medical Sensor: " << getTemperature() << '\n';
}
