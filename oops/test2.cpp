#include <iostream>
#include <string>

using namespace std;

class Employee {
public:
    string name;
    int id;
    string department;
    int salary;

    Employee(string n, int ID, string dep, int sal) {
        name = n;
        id = ID;
        department = dep;
        salary = sal;
    }

    virtual void calculateSalary() {
        salary = salary;
    }

    void displayDetails() {
        cout << "Name is: " << name << endl;
        cout << "ID is: " << id << endl;
        cout << "salary is: " << salary << endl;
        cout << "department is: " << department << endl;
        cout << "----------------" << endl;
    }
};

class FulltimeEmployee : public Employee {
public:
    int bonus;
    FulltimeEmployee(int b, string n, int ID, string dep, int sal)
        : Employee(n, ID, dep, sal) {
        bonus = b;
    }

    void calculateSalary() {
        salary = salary + bonus;
    }
};

class ParttimeEmployee : public Employee {
public:
    int hourlyRate, hoursWorked;
    ParttimeEmployee(int rate, int hr, string n, int ID, string dep, int sal)
        : Employee(n, ID, dep, sal) {
        hourlyRate = rate;
        hoursWorked = hr;
    }

    void calculateSalary() {
        salary = hourlyRate * hoursWorked;
    }
};

// Normal, clean C++ (Zero weird *& symbols!)
void addFullTimeEmployee(Employee* arr[], int count) {
    arr[count] = new FulltimeEmployee(50, "ali", 123, "CS", 1000);
    arr[count]->calculateSalary();
}

void addPartTimeEmployee(Employee* arr[], int count) {
    arr[count] = new ParttimeEmployee(50, 4, "ali", 123, "CS", 0);
    arr[count]->calculateSalary();
}

void display(Employee* arr[], int count) {
    for (int i = 0; i < count; i++) {
        arr[i]->displayDetails();
    }
}

int main() {
    Employee* arr[50];
    int count = 0;
    int choice;

    do {
        cout << "1. Add full time employee\n2. Add part time employee\n3. Display all employees\n4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            addFullTimeEmployee(arr, count);
            count++;
            break;
        case 2:
            addPartTimeEmployee(arr, count);
            count++;
            break;
        case 3:
            display(arr, count); // Pass the whole array 'arr', not 'arr[0]'
            break;
        case 4:
            cout << "Exiting..." << endl;
            break;
        default:
            cout << "Invalid choice" << endl;
            break;
        }
    } while (choice != 4);

    return 0;
}