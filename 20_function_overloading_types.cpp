
#include<iostream>
#include<string>

using namespace std;

class student {

    public:
        string name;
        int id;

        // <---------------- Function Overloading ---------------->

        // 1. Based on Number of Parameters
        // Function has only one parameter (int).
        void display(int id) {
            cout << "Id : " << id << endl;
        }

        // Function has two parameters (int, string).
        void display(int id, string name) {
            cout << "Id : " << id << endl;
            cout << "Name : " << name << endl;
        }

        // 2. Based on Data Type of Parameters
        // Same function name and one parameter,
        // but the parameter type is different (double instead of int).
        void display(double id) {
            cout << "ID : " << id << endl;
        }

        // 3. Based on Order of Parameters
        // Same function name and two parameters,
        // but the order of data types is different (string, int).
        void display(string name, int id) {
            cout << "Name : " << name << endl;
            cout << "ID : " << id << endl;
        }

};

int main() {

    student d1;

    // Calls display(int)
    d1.display(1177);

    // Calls display(int, string)
    d1.display(1177, "Roshan");

    // Calls display(double)
    d1.display(1177.00);

    // Calls display(string, int)
    d1.display("Roshan", 1177);

    return 0;
}
