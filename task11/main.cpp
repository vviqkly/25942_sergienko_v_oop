#include "GeneralSensor.cpp"
#include <windows.h>

int main()
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    GeneralSensor<double> a(36.6, 1000, "bluetooth");
    a.print();
    std::cout << "\n";
    
    a.SoundSensor<double>::setTemperature(38.5);
    std::cout << "temperature through TransferSensor: " << a.TransferSensor<double>::getTemperature() << "\n";

    a.setTemperature(45);
    a.MedicalSensor<double>::print();

    return 0;
}
