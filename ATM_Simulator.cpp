#include <iostream>
using namespace std;
int main()
{
    int choice = 0;
    int deposit_amount = 0;
    int withdraw_amount = 0;
    int pin = 9860;
    int entered_pin;
    int Current_Balance = 10000;
    int attempts = 3;
    int previous_pin;
    int new_pin;
    while (attempts > 0)
    {
        cout << "Enter the ATM Pin : " << endl;
        cin >> entered_pin;
        if (entered_pin == pin)
        {
            cout << "Access Granted" << endl;
            while (choice != 4)
            {
                cout << "=====ATM MENU=====" << endl;
                cout << "1.Balance\n";
                cout << "2.Deposite Amount\n";
                cout << "3.Withdraw Amount\n";
                cout << "4.Change Pin\n";
                cout << "5.Exit\n";
                cout << "Enter User Choice\n";
                cin >> choice;
                switch (choice)
                {
                case 1:
                    cout << "Available Balance :" << Current_Balance << endl;
                    break;
                case 2:
                    cout << "Enter deposite amount\n";
                    cin >> deposit_amount;
                    if (deposit_amount > 0)
                    {
                        Current_Balance = Current_Balance + deposit_amount;
                        cout << "Money deposited successfully" << endl;
                        cout << "Current Balance = " << Current_Balance << endl;
                    }
                    else
                    {
                        cout << "Invalid Amount Entered\n";
                    }
                    break;
                case 3:
                    cout << "Enter Withdraw amount\n";
                    cin >> withdraw_amount;
                    if (withdraw_amount > 0)
                    {
                        if (withdraw_amount > Current_Balance)
                            cout << "Insufficient Balance" << endl;
                        else
                        {
                            Current_Balance = Current_Balance - withdraw_amount;
                            cout << "Money withdrawn successfully" << endl;
                            cout << "Current Balance = " << Current_Balance << endl;
                        }
                    }
                    else
                    {
                        cout << "Invalid Amount Entered\n";
                    }
                    break;
                case 4:
                    cout << "Enter the Current Pin" << endl;
                    cin >> previous_pin;

                    if (previous_pin == pin)
                    {
                        cout << "Enter New Pin" << endl;
                        cin >> new_pin;

                        if (new_pin > 0)
                        {
                            pin = new_pin;
                            cout << "Pin Changed Successfully" << endl;
                        }
                        else
                        {
                            cout << "Invalid Pin" << endl;
                        }
                    }
                    else
                    {
                        cout << "Incorrect Pin" << endl;
                    }
                    break;
                case 5:
                    cout << "Thank you for using ATM\n";
                    break;
                default:
                    cout << "Invalid Operation\n";
                }
                cout << endl;
            }
            break;
        }
        else
        {
            cout << "Invalid Pin" << endl;
            attempts--;
            if (attempts > 0)
                cout << "Number of Attempts left = " << attempts << endl;
        }
    }
    if (attempts == 0)
    {
        cout << "Your Card is Blocked" << endl;
    }
    return 0;
}
