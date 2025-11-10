#include <iostream>
#include <string>
using namespace std;

class Employee 
{
private:
    string name;          
    int id;
    double salary;

    static int empCount;
    static const string companyName;

public:
    // Constructor with initializer list
    Employee(const string& n, int i, double s) : name(n), id(i), salary(s) 
    {
        empCount++;
    }

    // Copy constructor 
    Employee(const Employee& other) : name(other.name), id(other.id), salary(other.salary)
    {
        empCount++;
    }

    // Destructor
    ~Employee()
    {
        empCount--;
    }

    // Const function to display data
    void display() const 
    {
        cout << "Company: " << companyName << endl;
        cout << "Name: " << name << endl;
        cout << "ID: " << id << endl;
        cout << "Salary: " << salary << endl;
        cout << "<----------------------------->" << endl;
    }

    // Static function 
    static void showCount()
    {
        cout << "Total Employees: " << empCount << endl;
    }

    // Using this pointer
    void updateSalary(double newSalary) 
    {
        this->salary = newSalary;
    }

    void updateName(const string& newName) 
    {
        this->name = newName;
    }

    // Passing object as argument
    static void showEmployeeDetails(const Employee& e) 
    {
        cout << "\nDisplaying Employee (Passed as Argument):\n";
        e.display();
    }

    // Returning an object
    static Employee createBonusEmployee(const Employee& e) 
    {
        Employee temp(e);
        temp.salary += 500;
        return temp;
    }
};

// Initialize static members
int Employee::empCount = 0;
const string Employee::companyName = "TechSolutions";

// <-------- MAIN FUNCTION -------->
int main() {
    cout << "<----- Employee Management System (TechSolutions) ----->"<<endl;

    // Dynamic allocation foe employee 1
    Employee* e1 = new Employee("Ammar", 58, 55000);
    e1->display();
    Employee::showCount();

    // Another employee
    Employee e2("Gill", 57, 60000);
    e2.display();
    Employee::showCount();

    // Passing object as argument
    Employee::showEmployeeDetails(e2);

    // Returning object from function
    Employee e3 = Employee::createBonusEmployee(e2);
    cout << "\nAfter Returning Object (Bonus Employee):"<<endl;
    e3.display();

    // Deep Copy 
    cout << "\n<----- Demonstrating Deep Copy ----->"<<endl;

    Employee e4 = *e1; // Copy constructor
    cout << "Original Employee (e1):"<<endl;
    e1->display();

    cout << "Copied Employee (e4):"<<endl;
    e4.display();

    cout << "\n<-- Modifying Original (e1) -->\n";
    e1->updateName("Ali");
    e1->updateSalary(70000);

    cout << "After Modification:\n";
    cout << "Original Employee (e1):\n";
    e1->display();
    cout << "Copied Employee (e4):\n";
    e4.display();

    cout << "\n e4 s data remains unchanged  \n";

    delete e1; // free memory
    Employee::showCount();

    cout << "\n<----- Program End ----->\n";
    return 0;
}
