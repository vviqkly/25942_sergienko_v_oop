#include "MedicalSensor.cpp"

class WirelessMedicalSensor final : private MedicalSensor
{
public:
    // 10.3
    using MedicalSensor::beep;

    WirelessMedicalSensor(std::string factory_id, int set_id, double temperature);
    void send_T() const;
};

WirelessMedicalSensor::WirelessMedicalSensor(std::string factory_id, int set_id, double temperature)
    : MedicalSensor(factory_id, set_id, temperature) {
}

void WirelessMedicalSensor::send_T() const
{
    std::cout << "Температура " << getTemperature() << " C успешно передана\n";
}
