// Diego Zamudio hh726

#include <iostream>
#include <string>
#include <vector>
#include "Car.h"

class Inventory {
private:
    std::vector<Car> cars_;

public:
    void printInventory() const {
        for (std::size_t i = 0; i < cars_.size(); i++) {
            const Car& car = cars_[i];
            std::cout << " " << (i + 1) << ". "
                      << car.getCategory() << ": "
                      << car.getMake() << " " << car.getModel()
                      << " (" << car.getAge() << ")\n";
        }
    }

    int getSize() const {
        return static_cast<int>(cars_.size());
    }

    const Car& getCar(int index) const {
        return cars_[static_cast<std::size_t>(index)];
    }

    void addCar(const Car& car) {
        cars_.push_back(car);
    }

    void sellCar(int index) {
        cars_.erase(cars_.begin() + index);
    }
};

int main() {
    Inventory inventory;

    inventory.addCar(Car("Ford", "F-150", "Truck", "New"));
    inventory.addCar(Car("Cheverolet", "Equinox", "Truck", "New"));
    inventory.addCar(Car("Honda", "Civic", "Car", "New"));
    inventory.addCar(Car("Nissan", "Altima", "Car", "New"));
    inventory.addCar(Car("Toyota", "Corolla", "Car", "New"));

    inventory.addCar(Car("Ford", "Fusion", "Car", "Old"));
    inventory.addCar(Car("Cheverolet", "Impala", "Car", "Old"));
    inventory.addCar(Car("Honda", "Accord", "Car", "Old"));
    inventory.addCar(Car("Nissan", "Rogue", "Car", "Old"));
    inventory.addCar(Car("Toyota", "RAV4", "Truck", "Old"));

    inventory.printInventory();
    return 0;
}
