#pragma once
#include "Sensor.cpp"
#include <iostream>

class MedicalSensor : public Sensor
{
    double temperature;
    static double check_temperature(double value);
public:
    MedicalSensor();
    Medical Sensor(double temperature);

    double getTemperature() const;
    void setTemperature(double value);
    void show_temperature() const override;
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
