#include "TransferSensor.cpp"

int main()
{
    MedicalSensor a(36.6);
    SoundSensor b(35.5, 1000);
    TransferSensor c(37.7, 1500, "bluetooth");

    MedicalSensor* sensors[] = { &a, &b, &c };

    std::cout << "Without polymorphism:\n\n";

    for (MedicalSensor* sensor : sensors)
    {
        std::cout << sensor->getTemperature() << "\n";
    }

    std::cout << "\nWith polymorphism:\n\n";

    for (MedicalSensor* sensor : sensors)
    {
        sensor->show_temperature();
        std::cout << "\n";
    }

    return 0;
}