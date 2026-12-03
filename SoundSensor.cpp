#pragma once
#include "MedicalSensor.cpp"

class SoundSensor : public MedicalSensor
{
	int tone;
public:
	SoundSensor();
	SoundSensor(double temperature, int tone);

	void beep() const;
	void show_temperature() const override;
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