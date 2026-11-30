#pragma once
#include "SoundSensor.cpp"
#include "TransferSensor.cpp"

template<typename NUMBER>
class GeneralSensor : public SoundSensor<NUMBER>, public TransferSensor<NUMBER>
{
public:
    GeneralSensor();
    GeneralSensor(NUMBER temperature, int tone, std::string protocol);
    void print() const;
};

template<typename NUMBER>
GeneralSensor<NUMBER>::GeneralSensor() :
    MedicalSensor<NUMBER>(), SoundSensor<NUMBER>(), TransferSensor<NUMBER>() {
}

template<typename NUMBER>
GeneralSensor<NUMBER>::GeneralSensor(NUMBER temperature, int tone, std::string protocol) :
    MedicalSensor<NUMBER>(temperature), SoundSensor<NUMBER>(temperature, tone), TransferSensor<NUMBER>(temperature, protocol) {
}

template<typename NUMBER>
void GeneralSensor<NUMBER>::print() const
{
    MedicalSensor<NUMBER>::print();
    SoundSensor<NUMBER>::beep();
    TransferSensor<NUMBER>::print_protocol();
}
