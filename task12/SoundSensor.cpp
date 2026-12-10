/**
 * \file
 * \brief Класс термометров со звуковым сигналом
 */
#pragma once
#include "MedicalSensor.cpp"

 /**
  * \brief Термометр с сигналом, наследник класса медицинских термометров
  * хранит высоту тона сигнала
  */
class SoundSensor : public MedicalSensor
{
	int tone; ///< высота тона
public:
	SoundSensor(); ///< конструктор по умолчанию, задает температуру 36.6 и высоту тона 2000 Гц
	SoundSensor(double temperature, int tone); ///< инициализирующий констуктор

	void beep() const; ///< метод для звукового сигнала и вывода тона
	void show_temperature() const override; ///< реализация виртуального метода из базовогокласса для вывода температуры, добавляет вывод тона с сигналом
};

SoundSensor::SoundSensor() : MedicalSensor(), tone(2000) {
}

SoundSensor::SoundSensor(double temperature, int tone) :
	MedicalSensor(temperature), tone(tone) {
}

void SoundSensor::beep() const
{
	std::cout << "beep!, tone: " << tone << "\n";
}

void SoundSensor::show_temperature() const
{
	beep();
	std::cout << "temperature on Sound Sensor: " << getTemperature() << '\n';
}