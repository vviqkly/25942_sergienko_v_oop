#pragma once
#include "MedicalSensor.cpp"
#include <string>

class TransferSensor : virtual public MedicalSensor
{
    std::string protocol;

public:
    TransferSensor();
    TransferSensor(double temperature, std::string protocol);
    
    void show_temperature() const override;
};

TransferSensor::TransferSensor() : MedicalSensor<NUMBER>(), protocol("wire") {
}

TransferSensor::TransferSensor(double temperature, std::string protocol) :
    MedicalSensor<NUMBER>(temperature), protocol(protocol) {
}


void TransferSensor::show_temperature() const
{
    std::cout << "protocol: " << protocol << "\n";
    std::cout << "temperature on Transfer Sensor: " << getTemperature() << '\n';
}
