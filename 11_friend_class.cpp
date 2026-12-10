#include<iostream>

using namespace std;

class student {

    private : string name = "Roshan Mallick";
              int roll = 1177 ;

              friend class result ;
};

class result {

    private : float marks = 85 ;
              char grade = 'A' ;

    public : void display(student &s);
};

void result :: display (student &s) {

    cout << "Name : " << s.name << endl ;
    cout << "Roll : " << s.roll << endl ;
    cout << "Marks : " << marks << endl ;
    cout << "Grade : " << grade << endl ;
}

int main () {

    student s1;

    result r1;

    r1.display(s1);


    return 0;
}
