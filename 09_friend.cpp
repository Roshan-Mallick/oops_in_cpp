#include<iostream>
#include<string>

using namespace std;

class student {


    private : string name;
              int roll;

    friend void set_data( student &s , string name , int roll);

    friend void display( student &s );
};

void set_data(student &s , string name , int roll ) {
    s.name = name ;
    s.roll = roll ;
}

void display(student &s) { // student &s  // Reference parameter that refers to the original object passed to the function.
    cout << "Name : " << s.name << endl ;
    cout << "Roll : " << s.roll << endl ;
}

int main  () {


    student s1;

    set_data(s1,"Roshan Mallick", 1117);

    display(s1);

    student s2;

    set_data(s2,"Jeshan Mallick",1178);

    display(s2);

    return 0;
}
