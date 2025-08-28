#include <iostream>
#include <cmath>

class Vector {
private:
    double x, y;

public:
    Vector() : x(0), y(0) {}
    Vector(double x, double y) : x(x), y(y) {}

    Vector(const Vector& other) : x(other.x), y(other.y) {}

    ~Vector() {
        std::cout << "Vector object is being destroyed." << std::endl;
    }

    double getX() const { return x; }
    double getY() const { return y; }

    double calculateMagnitude() const {
        return std::sqrt(x * x + y * y);
    }

    double calculateAngleRadians() const {
        return std::atan2(y, x);
    }

    void printCoordinates() const {
        std::cout << "Coordinates: x = " << x << ", y = " << y << std::endl;
    }

    void printPolarCoordinates() const {
        std::cout << "Polar Coordinates: Magnitude = " << calculateMagnitude() << ", Angle = " << calculateAngleRadians() << " radians" << std::endl;
    }
};

int main() {
    double x, y;

    std::cout << "Enter X coordinate: ";
    while (!(std::cin >> x)) {
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        std::cout << "Invalid input. Enter a valid number for X: ";
    }

    std::cout << "Enter Y coordinate: ";
    while (!(std::cin >> y)) {
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        std::cout << "Invalid input. Enter a valid number for Y: ";
    }

    Vector vector(x, y);

    vector.printCoordinates();
    vector.printPolarCoordinates();

    return 0;
}  