// Illustrate the use of default arguments and access specifiers.

#include <iostream>
using namespace std;

class Person
{
private:
    string name;
    int age;

public:
    Person(string n = "John Doe", int a = 25)
    {
        name = n;
        age = a;
    }

    void display()
    {
        cout << "Name: " << name << "\nAge: " << age << endl;
    }
};

int main()
{
    cout << "Demonstrating Default Arguments and Access Specifiers\n\n";

    Person person1;
    person1.display();
    cout << endl;

    Person person2("Alice", 30);
    person2.display();
    cout << endl;

    return 0;
}
