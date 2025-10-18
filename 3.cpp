#include <iostream>
#include <string>
#include <vector>
using namespace std;
class Person {
protected:
    string name;
    int age;
    string gender;

public:
    Person(string n = "Unknown", int a = 0, string g = "Unknown") 
        : name(n), age(a), gender(g) {}

    virtual ~Person() {
        cout << "Person destructor: " << name << endl;
    }
    virtual void display() {
        cout << "Person - Name: " << name 
             << ", Age: " << age 
             << ", Gender: " << gender << endl;
    }

    void celebrateBirthday() {
        age++;
        cout << name << " celebrated birthday! Now " << age << " years old." << endl;
    }

    string getName() { return name; }
    int getAge() { return age; }
    string getGender() { return gender; }

    void setName(string n) { name = n; }
    void setAge(int a) { age = a; }
    void setGender(string g) { gender = g; }
};

class Employee : public Person {
protected:
    int employeeId;
    double salary;
    string department;

public:
   
    Employee(string n = "Unknown", int a = 0, string g = "Unknown",
             int id = 0, double sal = 0.0, string dept = "Unknown")
        : Person(n, a, g), employeeId(id), salary(sal), department(dept) {}

    // Destructor
    ~Employee() {
        cout << "Employee destructor: " << name << " (ID: " << employeeId << ")" << endl;
    }
    void display() override {
        cout << "Employee - Name: " << name 
             << ", Age: " << age 
             << ", ID: " << employeeId
             << ", Department: " << department
             << ", Salary: $" << salary << endl;
    }

    void work() {
        cout << name << " is working in " << department << " department." << endl;
    }

    void applyRaise(double percentage) {
        double raise = salary * (percentage / 100);
        salary += raise;
        cout << name << " received " << percentage << "% raise: +$" << raise 
             << ". New salary: $" << salary << endl;
    }

    int getEmployeeId() { return employeeId; }
    double getSalary() { return salary; }
    string getDepartment() { return department; }

    void setEmployeeId(int id) { employeeId = id; }
    void setSalary(double sal) { salary = sal; }
    void setDepartment(string dept) { department = dept; }
};

class Manager : public Employee {
private:
    string teamName;
    int teamSize;
    double bonus;

public:
  
    Manager(string n = "Unknown", int a = 0, string g = "Unknown",
            int id = 0, double sal = 0.0, string dept = "Unknown",
            string team = "Unknown", int tSize = 0, double b = 0.0)
        : Employee(n, a, g, id, sal, dept), teamName(team), teamSize(tSize), bonus(b) {}

 
    ~Manager() {
        cout << "Manager destructor: " << name << " (Team: " << teamName << ")" << endl;
    }

    void display() override {
        cout << "Manager - Name: " << name 
             << ", Age: " << age 
             << ", ID: " << employeeId
             << ", Department: " << department
             << ", Salary: $" << salary
             << ", Team: " << teamName
             << ", Team Size: " << teamSize
             << ", Bonus: $" << bonus 
             << ", Total Compensation: $" << (salary + bonus) << endl;
    }

    void conductMeeting() {
        cout << name << " is conducting a meeting with " << teamSize 
             << " team members from " << teamName << " team." << endl;
    }

    void hireEmployee(string newEmployeeName) {
        teamSize++;
        cout << name << " hired " << newEmployeeName << " for " << teamName 
             << " team. Team size now: " << teamSize << endl;
    }

    void assignBonus(double amount) {
        bonus += amount;
        cout << name << " assigned bonus: $" << amount 
             << ". Total bonus: $" << bonus << endl;
    }

    string getTeamName() { return teamName; }
    int getTeamSize() { return teamSize; }
    double getBonus() { return bonus; }

    void setTeamName(string team) { teamName = team; }
    void setTeamSize(int size) { teamSize = size; }
    void setBonus(double b) { bonus = b; }
};
void demonstratePolymorphism(Person* person) {
    cout << "\n--- Polymorphism Example ---" << endl;
    person->display();
    cout << "----------------------------" << endl;
}

int main() {
    cout << "=== MULTILEVEL INHERITANCE DEMONSTRATION ===" << endl;

    
    cout << "\n1. Creating Objects at Each Level:" << endl;
   
    Person person("Alice Johnson", 25, "Female");
    person.display();
    person.celebrateBirthday();

    Employee employee("Bob Smith", 30, "Male", 1001, 50000, "Engineering");
    employee.display();
    employee.work();
    employee.celebrateBirthday();  
    employee.applyRaise(10);      

    
    Manager manager("Carol Davis", 35, "Female", 2001, 80000, "Engineering", 
                   "Development Team", 5, 10000);
    manager.display();
    manager.conductMeeting();
    manager.celebrateBirthday(); 
    manager.applyRaise(15);        
    manager.hireEmployee("David Wilson");  


    cout << "\n2. Inheritance Chain Demonstration:" << endl;
    cout << "Manager has access to:" << endl;
    cout << "- From Person: name = " << manager.getName() << ", age = " << manager.getAge() << endl;
    cout << "- From Employee: ID = " << manager.getEmployeeId() << ", salary = $" << manager.getSalary() << endl;
    cout << "- From Manager: team = " << manager.getTeamName() << ", bonus = $" << manager.getBonus() << endl;

   
    cout << "\n3. Polymorphism Across Inheritance Levels:" << endl;
    Person* people[3];
    people[0] = new Person("Generic Person", 40, "Unknown");
    people[1] = new Employee("John Doe", 28, "Male", 1002, 45000, "Marketing");
    people[2] = new Manager("Emma Wilson", 42, "Female", 2002, 90000, "Sales", 
                           "Sales Team", 8, 15000);

    for (int i = 0; i < 3; i++) {
        demonstratePolymorphism(people[i]);
    }

    cout << "\n4. Method Overriding Demonstration:" << endl;
    Person p1 = employee; 
    cout << "Person reference to Employee object: ";
    p1.display(); 

    Person* p2 = &employee;  
    cout << "Person pointer to Employee object: ";
    p2->display();  

    
    for (int i = 0; i < 3; i++) {
        delete people[i];
    }

    cout << "\n=== PROGRAM COMPLETE ===" << endl;
    return 0;
}

