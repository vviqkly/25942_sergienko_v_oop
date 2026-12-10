#pragma once
#include "SoundSensor.cpp"
#include <string>

class TransferSensor : public SoundSensor
{
    std::string protocol;

public:
    TransferSensor();
    TransferSensor(double temperature, int tone, std::string protocol);
    
    void show_temperature() const override;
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
