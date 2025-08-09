#include <iostream>
using namespace std;

// Single Inheritance
class Human{
protected:
    string name;
    int age;

public:
    // Human(){
    //     cout << "Human constructor called\n";
    // }

    Human(string name, int age){
        this->name = name;
        this->age = age;
    }
    
    void display(){
        cout << "I am working\n";
    }
};

class Student : public Human{
    int roll_num, fees;

public:
    // Student(){
    //     cout << "Student constructor called\n";
    // }

    Student(string name, int age, int roll_num, int fees){  //**** in this case Human's default constructor will be called first 
        this->roll_num = roll_num;
        this->fees = fees;
        this->name = name;
        this->age = age;
        cout << "Student constructor called\n";
    }

    // Student(string name, int age, int roll_num, int fees): Human(name, age){
    //     this->roll_num = roll_num;
    //     this->fees = fees;
    //     cout << "Student constructor called\n";
    // }

    // void display(){
    //     cout << "Name: " << name << ", Age: " << age
    //          << ", Roll Number: " << roll_num
    //          << ", Fees: " << fees << endl;
    // }
};

int main(){
    // Student s; // Default constructor, first calls Human's default constructor,
               // then Student's default constructor

    Student s("John", 20, 101, 5000);
    // s.display(); // It will search for the display method in the Student class,
                    // if not found, it will look in the Human class
    return 0;
}