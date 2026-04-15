#include <iostream>
using namespace std;

class Teacher; // forward declaration

class Student {
private:
    string name;
    int grade1, grade2, grade3;

public:
    Student(string n, int g1, int g2, int g3) {
        name = n;
        grade1 = g1;
        grade2 = g2;
        grade3 = g3;
    }

    void display() {
        cout << "Name: " << name << endl;
        cout << "Grades: " << grade1 << ", " << grade2 << ", " << grade3 << endl;
    }

    friend class Teacher;
    friend float calculateAverageGrade(Student);
};

class Teacher {
public:
    void updateGrade(Student &s, int newGrade) {
        s.grade3 = newGrade; // updating one grade
    }
};

float calculateAverageGrade(Student s) {
    return (s.grade1 + s.grade2 + s.grade3) / 3.0;
}

int main() {
    Student s("Ali", 70, 65, 60);

    cout << "Before Update:\n";
    s.display();

    Teacher t;
    t.updateGrade(s, 80);

    cout << "\nAfter Update:\n";
    s.display();

    cout << "Average: " << calculateAverageGrade(s) << endl;

    return 0;
}
