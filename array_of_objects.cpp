#include<iostream>
using namespace std;

class Student {
    char name[10];
    char dep[5];
    float cgpa;

public:
    void input();
    void display();
};

void Student::input() {
    cout << "Enter the details of the students: " << endl;
    cin >> name >> dep;
    cin >> cgpa;
}

void Student::display() {
    cout << "The details of the students: " << endl;
    cout << name << endl;
    cout << dep << endl;
    cout << cgpa << endl;
}

int main() {
    Student ob1[3];

    for (int i = 0; i < 3; i++) {
        ob1[i].input();
    }
    for (int i = 0; i<3; i++) {
        ob1[i].display();
    }

    return 0;
}