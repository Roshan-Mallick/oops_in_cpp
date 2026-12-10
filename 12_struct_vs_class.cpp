#include<iostream>

using namespace std;

struct student {
    int id = 1177 ; // public by default

    void display() {
        cout << "ID : " << id  << endl ;
    }
};

class teacher {
    int id = 1178 ; //private by default

    public : void display ( ) {
        cout << "Id : " << id  << endl ;
    }
};
int main  () {

    student s1;

    cout << s1.id << endl ; //  can access the id variable outside of the struct due to by defualt public data member
    s1.display();

    teacher t1;

    // cout << t1.id << endl  ; --- > gives an error cause by default id is private and out of the class it can't be access directly

    t1.display();



    return 0;
}
