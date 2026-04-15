#include <iostream>
using namespace std;

class TrafficSystem {
private:
    int cars;

public:
    TrafficSystem(int c = 0) {
        cars = c;
    }

    // Addition
    TrafficSystem operator+(TrafficSystem t) {
        return TrafficSystem(cars + t.cars);
    }

    // Subtraction
    TrafficSystem operator-(TrafficSystem t) {
        return TrafficSystem(cars - t.cars);
    }

    // Multiplication
    TrafficSystem operator*(int factor) {
        return TrafficSystem(cars * factor);
    }

    // Equality
    bool operator==(TrafficSystem t) {
        return cars == t.cars;
    }

    void display() {
        cout << "Cars: " << cars << endl;
    }
};

int main() {
    TrafficSystem t1(50), t2(20);

    TrafficSystem total = t1 + t2;
    total.display();

    TrafficSystem remaining = total - TrafficSystem(15);
    remaining.display();

    TrafficSystem doubled = remaining * 2;
    doubled.display();

    if (TrafficSystem(100) == TrafficSystem(100))
        cout << "Traffic Gridlock!\n";

    return 0;
}
