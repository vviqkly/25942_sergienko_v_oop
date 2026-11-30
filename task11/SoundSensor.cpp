#pragma once
#include "MedicalSensor.cpp"

template<typename NUMBER>
class SoundSensor : virtual public MedicalSensor<NUMBER>
{
    int tone;

public:
    SoundSensor();
    SoundSensor(NUMBER temperature, int tone);
    void beep() const;
};

template<typename NUMBER>
SoundSensor<NUMBER>::SoundSensor() : MedicalSensor<NUMBER>(), tone(2000) {
}

template<typename NUMBER>
SoundSensor<NUMBER>::SoundSensor(NUMBER temperature, int tone) :
    MedicalSensor<NUMBER>(temperature), tone(tone) {
}

template<typename NUMBER>
void SoundSensor<NUMBER>::beep() const
{
    std::cout << "beep!, tone: " << tone << "\n";
}
