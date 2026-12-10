#include<iostream>
#include<string>

using namespace std;

class student {

    public : string name ;
             int std_id ;

};

class student_access : public student {

    public :

    void set_data( string name , int std_id ) {
        this->name = name ;
        this->std_id = std_id ;
    }

    void display(){
        cout << "Name = " << name << endl ;
        cout << "Student Id = " << std_id << endl;
    }
};

int main  () {

    student_access s1;

    string name;
    int std_id;

    cout << "Enter you name : ";
    getline(cin,name);
    cout << "Enter student id : ";
    cin >> std_id;

    s1.set_data(name,std_id);
    s1.display();



    return 0;
}
