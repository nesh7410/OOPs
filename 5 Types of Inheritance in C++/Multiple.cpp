#include<iostream>
using namespace std;

class Engineer{
    public:
    string specilization;

    // Engineer(){
    //     cout << "Engineer constructor called\n";
    // }

    Engineer(string specilization){
        this->specilization = specilization;
    }
};

class Youtuber{
    public:
    int subs;
    // Youtuber(){
    //     cout << "Youtuber constructor called\n";
    // }
    
    Youtuber(int subs){
        this->subs = subs;
    }
};

class CodeTeacher: public Engineer, public Youtuber{
    public:
    string name;

    CodeTeacher(){
        cout << "CodeTeacher constructor called\n";
    }

    CodeTeacher(string specilization, int subs, string name){
        this->name = name;
        this->specilization = specilization;
        this->subs = subs;
    }
};

int main() {
    CodeTeacher ct; // Default constructor, first calls Engineer's default constructor, since it is written first,
                    // then Youtuber's default constructor, and finally CodeTeacher's default constructor
                   
    // CodeTeacher ct("C++", 1000, "Nesh");

}