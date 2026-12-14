#include<iostream>

using namespace std;


class animal {

    public : void sound (){
        cout << "Animal sound  (non virtual-function) " << endl ;
    }

    virtual void speak() {
        cout << "Animal speaks (virtual - function)" << endl ;
    }
};

class dog : public animal {
    void sound (){
        cout << "Dog barks - non virtual function" << endl ;
    }

    void speak() override {
        cout << "Dog barks - virtual function" << endl ;
    }
};


int main () {

    dog d1;

    cout << "Pointer without virtual ------------->" << endl ;
    animal *ptr = &d1 ;
    ptr->sound();

    cout << "Pointer with virtual ------------------>" << endl;
    ptr->speak();

    cout << "Reference without virtual -------------->" << endl ;
    animal &ref = d1 ;
    ref.sound();

    cout << "Reference with virtual -------------------->" << endl ;
    ref.speak();


}
