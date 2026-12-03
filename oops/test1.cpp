#include<iostream>
#include<string>
using namespace std;

class Employee {
     public:
    string name; 
    int age;
    float salary;

    Employee(string naam, int umar, float tankhwa) {
        name = naam;
        age = umar;
        salary = tankhwa;
    }

    void displayDetails() {
        cout<< "Name is: " << name << endl;
        cout<< "age is: " << age << endl;
        cout<< "salary is: " << salary << endl;
    }
};

class Manager : public Employee {
    public:
        string dep;

    Manager(string department,string naam, int umar, float tankhwa)
    : Employee( naam,  umar,  tankhwa)
    {
        dep = department;
        
    }    
    void displayDepartment() {
        cout<< "department is: " << dep << endl;
    }
};


int main() {
    Employee e("ali", 18, 10000);
    Manager m("CS","ali", 18, 10000);
    e.displayDetails();
    cout<<"-----"<<endl;
    m.displayDetails();
    m.displayDepartment();
}