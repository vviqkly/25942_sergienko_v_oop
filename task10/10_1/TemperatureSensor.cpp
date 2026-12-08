#include <string>
#include <cmath>
#include <iostream>
#include <stdexcept>

class TemperatureSensor
{
protected:
    std::string factory_id;
    int set_id;
    double temperature;
    double* history;

    const int unique_id;
    static int count;
    static int uid;
    static const std::string class_name;

    static std::string check_factory_id(const std::string& value);
    static double normalize_temperature(double value);

public:
    TemperatureSensor();
    TemperatureSensor(std::string factory_id, int set_id, double temperature);
    TemperatureSensor(const TemperatureSensor& other);
    TemperatureSensor(TemperatureSensor&& other) noexcept;
    TemperatureSensor& operator=(const TemperatureSensor& other);
    TemperatureSensor& operator=(TemperatureSensor&& other) noexcept;
    virtual ~TemperatureSensor();

    const std::string& getFactoryId() const;
    int getSetId() const;
    double getTemperature() const;
    double getHistory(int index) const;
    int getUniqueId() const;

    static int getCount();
    static const std::string& getClassName();

    void setSetId(int value);
    virtual void setTemperature(double value);
    void print() const;
    static void print_count();
};

int TemperatureSensor::count = 0;

int TemperatureSensor::uid = 0;

const std::string TemperatureSensor::class_name = "Temperature sensor";

std::string TemperatureSensor::check_factory_id(const std::string& value)
{
    if (value.empty())
    {
        throw std::invalid_argument("поле factory_id не должно быть пустым");
    }
    return value;
}

double TemperatureSensor::normalize_temperature(double value)
{
    if (value < -273 || value > 1000)
    {
        throw std::out_of_range("Температура должна быть от -273 до 1000");
    }
    return value;
}

TemperatureSensor::TemperatureSensor() : factory_id("abc_01"), set_id(0), temperature(0),
      history(new double[10]{}), unique_id(++uid) {
    ++count;
    std::cout << "конструктор по умолчанию, count: " << count << "\n";
}

TemperatureSensor::TemperatureSensor(std::string factory_id, int set_id, double temperature) : factory_id(check_factory_id(factory_id)), 
      set_id(set_id), temperature(normalize_temperature(temperature)), history(new double[10]{}), unique_id(++uid) {
    ++count;
    std::cout << "инициализирующий конструктор, count: " << count << "\n";
}

TemperatureSensor::TemperatureSensor(const TemperatureSensor& other) : factory_id(other.factory_id), set_id(other.set_id),
      temperature(other.temperature), history(new double[10]{}), unique_id(++uid) {
    if (other.history != nullptr)
    {
        for (int i = 0; i < 10; ++i)
        {
            history[i] = other.history[i];
        }
    }

    ++count;
    std::cout << "конструктор копирования, count: " << count << "\n";
}

TemperatureSensor& TemperatureSensor::operator=(const TemperatureSensor& other)
{
    if (this != &other)
    {
        if (history == nullptr)
        {
            history = new double[10]{};
        }

        set_id = other.set_id;
        temperature = other.temperature;

        for (int i = 0; i < 10; ++i)
        {
            if (other.history != nullptr)
            {
                history[i] = other.history[i];
            }
            else
            {
                history[i] = 0;
            }
        }
    }

    std::cout << "оператор присваивания, count: " << count << "\n";
    return *this;
}

// конструктор перемещения
TemperatureSensor::TemperatureSensor(TemperatureSensor&& other) noexcept : factory_id(other.factory_id), set_id(other.set_id),
      temperature(other.temperature), history(other.history), unique_id(++uid) {
    other.history = nullptr;
    other.set_id = 0;
    other.temperature = 0;

    ++count;
    std::cout << "конструктор перемещения, count: " << count << "\n";
}

// оператор перемещающего присваивания
TemperatureSensor& TemperatureSensor::operator=(TemperatureSensor&& other) noexcept
{
    if (this != &other)
    {
        delete[] history;

        set_id = other.set_id;
        temperature = other.temperature;
        history = other.history;

        other.history = nullptr;
        other.set_id = 0;
        other.temperature = 0;
    }

    std::cout << "оператор перемещающего присваивания, count: " << count << "\n";
    return *this;
}

TemperatureSensor::~TemperatureSensor()
{
    delete[] history;
    history = nullptr;

    --count;
    std::cout << "деструктор, count: " << count << "\n";
}

const std::string& TemperatureSensor::getFactoryId() const
{
    return factory_id;
}

int TemperatureSensor::getSetId() const
{
    return set_id;
}

double TemperatureSensor::getTemperature() const
{
    return temperature;
}

double TemperatureSensor::getHistory(int index) const
{
    if (index < 0 || index >= 10)
    {
        throw std::out_of_range("Неверный индекс (0..9)");
    }

    if (history == nullptr)
    {
        return 0;
    }

    return history[index];
}

int TemperatureSensor::getUniqueId() const
{
    return unique_id;
}

int TemperatureSensor::getCount()
{
    return count;
}

const std::string& TemperatureSensor::getClassName()
{
    return class_name;
}

void TemperatureSensor::setSetId(int value)
{
    set_id = value;
}

void TemperatureSensor::setTemperature(double value)
{
    const double new_temperature = normalize_temperature(value);

    if (history == nullptr)
    {
        history = new double[10]{};
    }

    for (int i = 9; i > 0; --i)
    {
        history[i] = history[i - 1];
    }

    history[0] = temperature;
    temperature = new_temperature;
}

void TemperatureSensor::print() const
{
    std::cout << "class: " << class_name << ", factory_id: " << factory_id << ", set_id: " << set_id 
        << ", unique_id: " << unique_id  << ", temperature: " << temperature << " C\n";
}

void TemperatureSensor::print_count()
{
    std::cout << "count: " << count << "\n";
}

std::ostream& operator<<(std::ostream& out, const TemperatureSensor& sensor)
{
    out << "class: " << TemperatureSensor::getClassName() << ", count: " << TemperatureSensor::getCount()
        << ", factory_id: " << sensor.getFactoryId() << ", set_id: " << sensor.getSetId()
        << ", unique_id: " << sensor.getUniqueId()  << ", temperature: " << sensor.getTemperature() << " C";
    return out;
}

std::istream& operator>>(std::istream& in, TemperatureSensor& sensor)
{
    int set_id;
    double temperature;

    if (in >> set_id >> temperature)
    {
        sensor.setTemperature(temperature);
        sensor.setSetId(set_id);
    }

    return in;
}
