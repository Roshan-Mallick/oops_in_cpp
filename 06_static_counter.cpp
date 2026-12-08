#include<iostream>

using namespace std;

class student {

    private : static int count ;

    public : student () {

        count++;
        cout << "Constructor called : Live Objects --> " << count << endl ;

    }

    ~student() {
        count--;

        cout << "Desctructor called : Live Objects --> " << count << endl ;
    }

    static void show_count () {
        cout << "current objects live : " << count << endl ;
    }
};

int student::count = 0 ; // to define inside the class we can use inline function // inline static int count = 0 ;

int main () {

    student::show_count();

    student s1;
    student s2;
    student s3;

    student::show_count();

    {
        student s4;
        student s5;

    }

    student::show_count();

    return 0;
}
