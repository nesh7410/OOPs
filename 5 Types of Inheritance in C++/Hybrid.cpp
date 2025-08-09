#include<iostream>
using namespace std;

//Difference from Multipath is that only 2 levels of inheritance are used here
//whereas in Multipath, there are 3 levels of inheritance
class Student{
    protected:
    string name;
    int age;
};

class Male{
    protected:
    int height;
};

class Female{
    protected:
    int height;
};

class Boy: public Student, public Male{

};

class Girl: public Student, public Female{

};

int main() {
    
}