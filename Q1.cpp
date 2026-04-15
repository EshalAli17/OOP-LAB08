#include <iostream>
using namespace std;

class Time; // forward declaration

class Speed {
private:
    int speed; // km/h

public:
    Speed(int s) {
        speed = s;
    }

    friend int calculateDistance(Speed, Time);
};

class Time {
private:
    int time; // hours

public:
    Time(int t) {
        time = t;
    }

    friend int calculateDistance(Speed, Time);
};

// Friend Function
int calculateDistance(Speed s, Time t) {
    return s.speed * t.time;
}

int main() {
    Speed s(60);
    Time t(2);

    int distance = calculateDistance(s, t);
    cout << "Distance Travelled: " << distance << " km" << endl;

    return 0;
}
