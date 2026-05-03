#include<bits/stdc++.h>
using namespace std;

class Person
{
    public:
    string name;
    int age;
    
    Person(string name, int age)
    {
        this->name = name;
        this->age = age;
    }

    ~Person()
    {
        cout<<"Parent class constructor is called"<<endl;
    }

};

class Student : public Person
{
    public:
    int roll_no;

    Student(string name, int age, int roll_no) : Person(name, age)
    {
        this->roll_no = roll_no;
    }
    void getInfo()
    {
        cout << "name" << name <<endl;
        cout << "age" << age <<endl;
        cout << "roll_no" << roll_no <<endl;

    }
    ~Student()
    {
        cout<<"child class destructor is called"<<endl;
    }
};

int main()
{
    Student obj("ritu", 21, 1234);
    obj.getInfo();
    return 0;
}

