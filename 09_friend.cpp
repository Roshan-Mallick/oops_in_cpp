#include<iostream>
#include<string>

using namespace std;

class student {


    private : string name;
              int roll;

    friend void set_data( student &s , string name , int roll);

    public : void display() {

            cout << "Name = " << name << endl ;
            cout << "Roll = " << roll << endl ;
             }
};

void set_data(student &s , string name , int roll ) {
    s.name = name ;
    s.roll = roll ;
}

int main  () {


    student s1;

    set_data(s1,"Roshan Mallick", 1117);

    s1.display();

    return 0;
}
