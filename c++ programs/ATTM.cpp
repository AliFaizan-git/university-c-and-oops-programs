#include <iostream>
using namespace std;

int main() {
    int pin, cho, continueTransaction ;
    long bal, dep, wtd;
    bool running = true;

    while (running=true) {
        cout << "PLEASE ENTER YOUR CARD....." << endl;
        cout << "PLEASE ENTER YOUR 4 DIGIT PIN = ";
        cin >> pin;

        if (pin >= 1000 && pin <= 9999) {
            cout << "\nPLEASE ENTER YOUR INITIAL  BALANCE = ";
            cin >> bal;

            while (true) { // Inner loop for menu and operations
                cout << "\n ATM MENU: \n 1. CASH WITHDRAW. \n 2. CHECK YOUR BALANCE. \n 3. DEPOSIT CASH. \n 4. EXIT \n ENTER YOUR CHOICE:   ";
                cin >> cho;

                if (cho > 0 && cho < 5) {
                    if (cho == 1) {
                        cout << "\n PLEASE ENTER YOUR AMOUNT = ";
                        cin >> wtd;

                      

                        if(wtd>bal && bal<wtd){
                            cout<<" Not possible";

                            cout << "\nDo you want to perform another transaction? (1 for Yes, 0 for No): ";
                            
                            
                            cin >> continueTransaction;

                        }
                        if (wtd <= bal) {
                            cout << "\n WITHDRAWAL SUCCESSFUL";
                            cout << "\nREMAINING BALANCE = " << bal - wtd;
                            bal = bal - wtd; // Update balance after withdrawal
                            cout << "\nTHANK YOU FOR USING OUR SERVICES...";

                            cout << "\nDo you want to perform another transaction? (1 for Yes, 0 for No): ";
                            
                            
                            cin >> continueTransaction;
                        } else {
                            cout << "\n INSUFFICIENT BALANCE!";
                            cout << "\n YOUR BALANCE IS = " << bal;
                            cout << "\nTHANK YOU FOR USING OUR SERVICES...";

                        }
                    } else if (cho == 2) {
                        cout << "\nYOUR BALANCE IS = " << bal;
                        cout << "\nTHANK YOU FOR USING OUR SERVICES...";

                            cout << "\nDo you want to perform another transaction? (1 for Yes, 0 for No): ";
                         
                            cin >> continueTransaction;

                    } else if (cho == 3) {
                        cout << "\n ENTER YOUR AMOUNT = ";
                        cin >> dep;
                        cout << "\n AMOUNT DEPOSITED IS =" << dep;
                        bal = bal + dep; // Update balance after deposit
                        cout << "\n YOUR NEW BALANCE IS = " << bal;
                        cout << "\nTHANK YOU FOR USING OUR SERVICES...";

                        cout << "\nDo you want to perform another transaction? (1 for Yes, 0 for No): ";
                
                            cin >> continueTransaction;
                    } else if (cho == 4) {
                        cout << "\nTHANK YOU FOR USING OUR SERVICES...";
                        break; // Exit the inner loop (menu)
                    }
                } else {
                    cout << "ERROR.....\n PLEASE ENTER A VALID CHOICE.";
                }
                cout << endl; // Add a newline for better readability
            }
        } else {
            cout << "ERROR....." << endl;
            cout << "PLEASE ENTER A VALID PIN" << endl;
        }

        cout << "\nDo you want to perform another transaction? (1 for Yes, 0 for No): ";
 
        cin >> continueTransaction;

        if (continueTransaction != 1) {
            running = false; // Exit the outer loop (program)
        }
    }

    return 0;
}