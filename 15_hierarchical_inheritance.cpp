#include<iostream>
#include<string>

using namespace std;

class vehicle {

    private : string brand_name = "Toyota" ;

    public : void display() {
        cout << "Brand name = " << brand_name << endl ;
    }

};

class bike : public vehicle {

    public : int bike_wheels = 2 ;
};

class car  : public vehicle {

    public : int car_wheels = 4 ;

};

class truck : public vehicle {
    public : int truck_wheels = 6 ;
};

int main (){

    bike b1;

    b1.display();
    cout << "Number of wheels : " << b1.bike_wheels << endl ;
    cout << endl ;

    car c1;

    c1.display();
    cout << "Number of wheels : " << c1.car_wheels << endl ;
    cout << endl;

    truck t1;

    t1.display();
    cout << "Number of wheels : " << t1.truck_wheels << endl ;
    cout << endl;


    return 0;
}
