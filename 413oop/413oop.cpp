#include <iostream>
#include <string>
#include <cmath> 

class Transport {
public:
    virtual ~Transport() = default;

    virtual double calculateTime(double distance) const = 0;

    virtual double calculatePassengerCost(int passengerCount, double distance) const = 0;

    virtual double calculateCargoCost(double cargoWeight, double distance) const = 0;

    virtual std::string getName() const = 0;
};

class Car : public Transport {
private:
    double speed;         
    double passengerRate;  
    double cargoRate;    

public:
    Car(double speed = 60.0, double passengerRate = 1.5, double cargoRate = 0.5)
        : speed(speed), passengerRate(passengerRate), cargoRate(cargoRate) {
    }

    double calculateTime(double distance) const override {
        return distance / speed;
    }

    double calculatePassengerCost(int passengerCount, double distance) const override {
        return passengerCount * distance * passengerRate;
    }

    double calculateCargoCost(double cargoWeight, double distance) const override {
        return cargoWeight * distance * cargoRate;
    }

    std::string getName() const override {
        return "Автомобиль";
    }
};

class Bicycle : public Transport {
private:
    double speed;          
    double passengerRate;  
    double cargoRate;      

public:
    Bicycle(double speed = 15.0, double passengerRate = 0.2, double cargoRate = 0.1)
        : speed(speed), passengerRate(passengerRate), cargoRate(cargoRate) {
    }

    double calculateTime(double distance) const override {
        return distance / speed;
    }

    double calculatePassengerCost(int passengerCount, double distance) const override {
        return passengerCount * distance * passengerRate;
    }

    double calculateCargoCost(double cargoWeight, double distance) const override {
        return cargoWeight * distance * cargoRate;
    }

    std::string getName() const override {
        return "Велосипед";
    }
};

class Cart : public Transport {
private:
    double speed;          
    double passengerRate;  
    double cargoRate;      

public:
    Cart(double speed = 10.0, double passengerRate = 1.0, double cargoRate = 0.3)
        : speed(speed), passengerRate(passengerRate), cargoRate(cargoRate) {
    }

    double calculateTime(double distance) const override {
        return distance / speed;
    }

    double calculatePassengerCost(int passengerCount, double distance) const override {
        return passengerCount * distance * passengerRate;
    }

    double calculateCargoCost(double cargoWeight, double distance) const override {
        return cargoWeight * distance * cargoRate;
    }

    std::string getName() const override {
        return "Повозка";
    }
};

int main() {
    setlocale(LC_ALL, "rus");
    Transport* vehicles[] = {
        new Car(),
        new Bicycle(),
        new Cart()
    };

    double distance = 30.0;
    int passengers = 3;
    double cargoWeight = 100.0;  

    for (Transport* vehicle : vehicles) {
        std::cout << "Транспортное средство: " << vehicle->getName() << "\n";

        double time = vehicle->calculateTime(distance);
        std::cout << "Время перевозки на расстояние " << distance << " км: "
            << time << " часов\n";
        double passengerCost = vehicle->calculatePassengerCost(passengers, distance);
        std::cout << "Стоимость перевозки " << passengers << " пассажиров: "
            << passengerCost << " у.е.\n";

        double cargoCost = vehicle->calculateCargoCost(cargoWeight, distance);
        std::cout << "Стоимость перевозки " << cargoWeight << " кг груза: "
            << cargoCost << " у.е.\n";

        std::cout << "-------------------------\n";
    }

    for (Transport* vehicle : vehicles) {
        delete vehicle;
    }

    return 0;
}

