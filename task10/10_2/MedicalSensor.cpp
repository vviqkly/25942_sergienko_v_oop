#include "TemperatureSensor.cpp"

class MedicalSensor : protected TemperatureSensor
{
    double precision;
    static double check_temperature(double value);
public:
    using TemperatureSensor::print;
    using TemperatureSensor::getTemperature;

    void beep() const;
    MedicalSensor(std::string factory_id, int set_id, double temperature);
    void setTemperature(double value);
    double getPrecision() const;
};

double MedicalSensor::check_temperature(double value)
{
    if (value < 34.0 || value > 42.0)
    {
        throw std::out_of_range("Температура должна быть от 34 до 42");
    }
    return std::round(value * 100) / 100;
}

void MedicalSensor::beep() const
{
    std::cout << "измерения окончены\n";
}

MedicalSensor::MedicalSensor(std::string factory_id, int set_id, double temperature)
    : TemperatureSensor(factory_id, set_id, check_temperature(temperature)), precision(0.01) {
}

void MedicalSensor::setTemperature(double value)
{
    TemperatureSensor::setTemperature(check_temperature(value));
    beep();
}

double MedicalSensor::getPrecision() const
{
    return precision;
}
