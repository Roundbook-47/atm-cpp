// ===============================================================================
//    Hello! Today we're making a Simple ATM Simulation (C++ Console Program)
//                  Topics used: data types, operators, loops, 
//               if conditions, switch, and functions (as we studied)
// ===============================================================================

#include <iostream>     // gives us cin (input) and cout (output)
using namespace std;    // lets us write cout instead of std::cout every time 

// ---------- Function prototypes ----------
// A prototype tells the compiler that the function exists
// before main(); the full definitions come after main()
void showMenu();                      // prints the ATM menu
void checkBalance(double balance);    // prints the current balance
double deposit(double balance);       // adds money, returns new balance
double withdraw(double balance);      // removes money, returns new balance

int main()
{
    // ---------- Variables (data types) ----------
    double balance = 1000.0;   // account balance (decimal number), starts at 1000
    int pin;                   // the PIN the user types
    int choice;                // the menu option the user picks
    bool loggedIn = false;     // true only if the PIN was correct (starts as false)

    // ---------- Login: for loop + if ----------
    // The user has a maximum of 3 attempts.
    // attempt++ means "add 1 to attempt" after each round
    for (int attempt = 1; attempt <= 3; attempt++)
    {
        cout << "Enter PIN: ";
        cin >> pin;                 // read the PIN from the keyboard

        if (pin == 1234)            // == compares: is the PIN equal to 1234?
        {
            loggedIn = true;        // correct PIN, remember that
            break;                  // leave the loop, no more attempts needed
        }
        else
        {
            cout << "Wrong PIN.\n"; // wrong PIN, loop tries again
        }
    }

    // "!" means NOT: if the user never logged in (3 wrong attempts)
    if (!loggedIn)
    {
        cout << "Too many wrong attempts. Goodbye!\n";
        return 0;                   // and end the program immediately
    }

    // ------- Menu: using (do-while loop + switch) -------
    // do-while = runs the body at least once, then repeats
    // as long as choice is NOT equal to 4 (4 = Exit)
    do
    {
        showMenu();                 // display the menu
        cin >> choice;              // read the user's option

        // switch checks the value of choice and jumps to the matching case
        switch (choice)
        {
        case 1:                                 // Check Balance
            checkBalance(balance);
            break;                              // break stops the switch here

        case 2:                                 // Deposit
            balance = deposit(balance);         // save the new balance returned
            break;

        case 3:                                 // Withdraw
            balance = withdraw(balance);        // save the new balance returned
            break;

        case 4:                                 // Exit
            cout << "Thank you. Goodbye!\n";
            break;

        default:                                // means any other number is invalid
            cout << "Invalid choice. Please try again.\n";
            break;
        }

    } while (choice != 4);          // != means "not equal to"

    return 0;                       // program finished successfully
}

// ======================================================
//                 Function definitions
// ======================================================

// Prints the ATM menu. Returns nothing (void)
void showMenu()
{
    cout << "\n===== ATM MENU =====\n";
    cout << "1. Check Balance\n";
    cout << "2. Deposit\n";
    cout << "3. Withdraw\n";
    cout << "4. Exit\n";
    cout << "Choose: ";
}

// Prints the balance. It only reads the value, so it returns nothing
void checkBalance(double balance)
{
    cout << "Your balance is: " << balance << endl;
}

// Deposit: Asks for an amount and adds it to the balance
// The balance is passed as a copy, so we return the new value
double deposit(double balance)
{
    double amount;                  // the amount to deposit
    cout << "Enter amount: ";
    cin >> amount;

    // Validation: a deposit must be greater than 0
    if (amount > 0)
    {
        balance = balance + amount;     // add the amount to the balance
        cout << "Deposit successful. New balance: " << balance << endl;
    }
    else
    {
        cout << "Error: amount must be greater than 0.\n";
    }

    return balance;             // send the balance back to main
}

// Withdraw: Asks for an amount and subtracts it from the balance.
double withdraw(double balance)
{
    double amount;                  // the amount to withdraw
    cout << "Enter amount: ";
    cin >> amount;

    // Validation: the amount must be greater than 0
    if (amount <= 0)
    {
        cout << "Error: amount must be greater than 0.\n";
    }
    // Validation: the amount cannot be more than the balance
    else if (amount > balance)
    {
        cout << "Error: insufficient balance.\n";
    }

    // If we got a Valid amount, subtract it from the balance
    else
    {
        balance = balance - amount;
        cout << "Withdraw successful. New balance: " << balance << endl;
    }

    return balance;                 // send the balance back to main
}
              // and that's the end of the program. thank you!
