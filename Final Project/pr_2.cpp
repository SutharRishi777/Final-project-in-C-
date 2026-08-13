#include <iostream>
using namespace std;

class Employee
{
private:
    string name;
    int salary;
    string designation;

public:
    void setName(string n)
    {
        name = n;
    }

    void setSalary(int s)
    {
        salary=s;
    }

    void setDesignation(string d)
    {
        designation = d;
    }

    string getName()
    {
        return name;
    }

    int getSalary()
    {
        return salary;
    }

    string getDesignation()
    {
        return designation;
    }
};

int main()
{
    Employee e;

    e.setName("Rishi");
    e.setSalary(30000);
    e.setDesignation("Software Developer");

    cout<<"Employee Name: "<<e.getName()<<endl;
    cout<<"Salary: "<<e.getSalary()<<endl;
    cout<<"Designation: "<< e.getDesignation()<<endl;

    return 0;
}