// uses file handling, int, #include <iomanip> (inputoutput manipulation);
#include <iostream>
#include <iomanip>
using namespace std;

void ShowBalance(double balance);
double deposit();
double withdraw(double balance);

int main () {
double balance = 0;
int choice = 0;

do{
    string separator = "+------------+------------+\n";
    cout << separator;
    cout << "       PATRICK YEZ\n";
    cout << separator;
    cout << separator;
    cout << "   ONLINE BANKING SYSTEM!\n";
    cout << separator;
    cout << "1. Show balance.\n";
    cout << "2. Withdraw Money.\n";
    cout << "3. Deposit Money.\n";
    cout << "4. Exit.\n";
    cout << "ENTER YOUR CHOICE: ";
    cin >> choice;
    
    cin.clear(); 
    fflush(stdin);

    switch (choice){
        case 1: ShowBalance(balance);
                break;
        case 2: balance -= withdraw(balance);
                ShowBalance(balance);
                break;
        case 3: balance += deposit();
                ShowBalance(balance);
                break;
        case 4: cout << "Thankyou for using!\n";
            break; 
        default:cout<< "Error!\n";
    }
}while(choice != 4);


    return 0;
}
void ShowBalance(double balance){
cout << "Your balance is: " << setprecision (2) << fixed << balance << endl;
}
double deposit(){
    
    double amount = 0;
    cout << "Enter amount to deposit: ";
    cin >> amount;
    
    if(amount > 0){
        return amount;
    }
    else{
        cout << "INVALID INPUT!\n";
        return 0;
    }
}
double withdraw(double balance){
    
    double amount = 0;
    cout << "Enter amount to withdraw: ";
    cin >> amount;
    if (amount > balance){
        cout << "Insufficient Balance!\n";
        return 0;
    }
    else if (amount < balance){
        cout << "INVALID INPUT!\n";
        return 0;
    }
    else if (amount < 0){
        cout << "INVALID INPUT!\n";
        return 0;
    }
    else{
        return amount;
    }

}