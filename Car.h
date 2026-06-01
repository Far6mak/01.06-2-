#ifndef CAR_H
#define CAR_H

#include <iostream>
#include <string>
using namespace std;



//класс колеса
class Wheels {
protected:
    int wheelCount;
    int wheelSize;  //дюймы
public:
    Wheels();
    void showWheels() const;
};

//Класс вдигатель
class Engine {
protected:
    double engineVolume;  //литры
    int horsepower;
public:
    Engine();
    void showEngine() const;
};

//класс двери
class Doors {
protected:
    int doorCount;
    bool hasCentralLock;
public:
    Doors();
    void showDoors() const;
};

//автомобиль
class Car : public Wheels, public Engine, public Doors {
private:
    string model;
    int year;
public:
    Car();
    void showInfo() const;
};

#endif