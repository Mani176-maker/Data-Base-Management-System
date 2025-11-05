// Implement scope resolution and namespaces.

#include <iostream>
using namespace std;

int number = 100;

namespace MySpace {
    int number = 50;

    void greet() {
        cout << "Hello from MySpace!\n";
    }
}

int main() {
    cout << "Demonstrating Scope Resolution and Namespaces\n\n";

    cout << "Global number: " << ::number << endl;

    cout << "Namespace number: " << MySpace::number << endl;

    MySpace::greet();

    int number = 10;
    cout << "Local number: " << number << endl;

    return 0;
}
