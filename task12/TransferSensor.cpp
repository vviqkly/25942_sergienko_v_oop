/**
 * \file
 * \brief Класс термометров с передачей данных
 */
#pragma once
#include "SoundSensor.cpp"
#include <string>

/**
* \brief Термометр с передачей данных, наследник класса термометров со звуковых сигналом
* хранит тип передачи данных
*/
class TransferSensor : public SoundSensor
{
    std::string protocol;  ///< тип протокола передачи данных

public:
    TransferSensor(); ///< конструктор по умолчанию, задает температуру 36.6, высоту тона 2000 Гц и тип соединения "wire"
    TransferSensor(double temperature, int tone, std::string protocol); ///< инициализирующий констуктор
    
    void show_temperature() const override; ///< реализация виртуального метода из базовогокласса для вывода температуры, добавляет вывод протокола
};

TransferSensor::TransferSensor() : SoundSensor(), protocol("wire") {
}

TransferSensor::TransferSensor(double temperature, int tone, std::string protocol) :
    SoundSensor(temperature, tone), protocol(protocol) {
}


void TransferSensor::show_temperature() const
{
    std::cout << "protocol: " << protocol << "\n";
    std::cout << "temperature on Transfer Sensor: " << getTemperature() << '\n';
}
