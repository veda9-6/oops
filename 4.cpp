#include <iostream>
#include <string>
using namespace std;

class Person {
public:
    string name;
    void show() { cout << "Person: " << name << endl; }
};

class Athlete {
public:
    string sport;
    void show() { cout << "Athlete: " << sport << endl; }
};

class SportsPerson : public Person, public Athlete {
public:
    void display() {
        cout << "SportsPerson:" << endl;
        Person::show();  
        Athlete::show(); 
    }
};

int main() {
    SportsPerson sp;
    sp.name = "Roger";
    sp.sport = "Tennis";
    sp.Person::show();  
    sp.Athlete::show(); 
    sp.display();     
    
    return 0;
}
