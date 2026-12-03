#pragma once

class Sensor
{
public:
	Sensor();
	virtual ~Sensor();
	virtual void show_temperature() const = 0;
};

Sensor::Sensor() {
}

Sensor::~Sensor() {
}