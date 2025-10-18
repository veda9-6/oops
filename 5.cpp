#include <iostream>
using namespace std;

class Sports; 

class Student {
private:
    int marks;
public:
    Student(int m) : marks(m) {}
    friend void showTotal(Student, Sports); 
};

class Sports {
private:
    int score;
public:
    Sports(int s) : score(s) {}
    friend void showTotal(Student, Sports); 
};

void showTotal(Student s, Sports sp) {
    cout << "Total: " << (s.marks + sp.score) << endl;
}

int main() {
    Student s(85); 
    Sports sp(90);    
    
    showTotal(s, sp); 
    
    return 0;
}
