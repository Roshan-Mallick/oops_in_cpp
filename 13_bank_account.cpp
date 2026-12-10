#include<iostream>
#include<string>

using namespace std;

class bank_account {

    private :  string name ;
               int account_number ;
               long long int account_balance = 0 ;

    public :   void set_info( string name , int account_number ) ;

               void deposit( int deposit_money ) ;

               void withdraw( int withdraw_money) ;

               void display(){
                   cout << "Name : " << name << endl ;
                   cout << "AC no. : " << account_number << endl ;
                   cout << "accounut balance : " << account_balance << endl ;
               }
};

void bank_account :: set_info (string name , int account_number) {
    this->name = name ;
    this->account_number = account_number ;
}

void bank_account :: deposit ( int deposit_money ){
    if (deposit_money < 0 ) {
        cout << "Invalid Deposit amount" << endl ;
    }
    else {
    account_balance = account_balance + deposit_money ;

    }
}

void bank_account :: withdraw (int withdraw_money) {
    if (withdraw_money < 0 ) {
        cout << "Invalid withdraw amount " << endl ;
    }
    else if (withdraw_money > account_balance) {
        cout << "Insufficient balance!" << endl;
    }
    else {
    account_balance = account_balance - withdraw_money ;
    }
}

int main () {

    bank_account b1;

    string name ;
    int account_number;
    long long int deposit , withdraw ;

    cout << "Enter name : " ;
    getline(cin,name);
    cout << "Enter account number : " ;
    cin >> account_number ;
    b1.set_info(name,account_number);
    cout << endl ;

    cout << "Enter money to deposit : " ;
    cin >>  deposit ;
    b1.deposit(deposit);
    cout << endl ;

    cout << "Enter money to withdraw : ";
    cin >> withdraw ;
    b1.withdraw(withdraw);
    cout << endl ;

    b1.display();

    return 0;
}
