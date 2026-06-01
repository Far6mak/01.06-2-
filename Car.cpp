#include "Car.h"

//Конструктор класса Wheels
Wheels::Wheels() : wheelCount(4), wheelSize(16) {}

//выводит информацию о колесах
void Wheels::showWheels() const {
    cout << "Колеса: " << wheelCount << " шт, размер " << wheelSize << " дюймов";
}

//конструктор класса Engine
Engine::Engine() : engineVolume(2.0), horsepower(150) {}

//вывод информации о двигателе
void Engine::showEngine() const {
    cout << "Двигатель: " << engineVolume << " л, " << horsepower << " л.с.";
}

//конструктор класса Doors
Doors::Doors() : doorCount(4), hasCentralLock(true) {}

//выводит информацию о дверях
void Doors::showDoors() const {
    cout << "Двери: " << doorCount << " шт, центральный замок: " << (hasCentralLock ? "да" : "нет");
}

//конструктор класса Car
Car::Car() : model("Toyota Camry"), year(2020) {}

//вывод информации об автомобиле
void Car::showInfo() const {
    cout << "Автомобиль: " << model << ", " << year << " г." << endl;
    showWheels();
    cout << endl;
    showEngine();
    cout << endl;
    showDoors();  
    cout << endl;
}