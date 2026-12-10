#include<iostream>
#include<string>

using namespace std;

class result; //forward declaration
class student {

private : string name = "Roshan Mallick";
          int roll = 1177;

public : friend void display( student &s , result &r);

};

class result {

    private : float marks = 85;
              char grade = 'A';

    public : friend void display( student &s , result &r);
};

void display( student &s , result &r) {
    cout << "Name : " << s.name << endl;
    cout << "Roll : " << s.roll << endl;
    cout << "Marks : " << r.marks << endl ;
    cout << "Grade : " << r.grade << endl ;
}

int main () {

    student s1;
    result r1;

    display(s1,r1);


    return 0;
}
