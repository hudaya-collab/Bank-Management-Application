#include <iostream>
#include <fstream>
#include <string>
using namespace std;
class BankAccount
{
private:
    int accountNumber;
    string customerName;
    double balance;
public:
    void createAccount()
    {
        cout << "\nEnter Account Number: ";
        cin >> accountNumber;
        cin.ignore();
        cout << "Enter Customer Name: ";
        getline(cin, customerName);
        cout << "Enter Initial Deposit: ";
        cin >> balance;
        saveToFile();
        cout << "\nAccount Created Successfully!\n";
    }
    void deposit()
    {
        double amount;
        cout << "\nEnter Amount to Deposit: ";
        cin >> amount;
        balance += amount;
        saveToFile();
        cout << "\nAmount Deposited Successfully!\n";
    }
    void withdraw()
    {
        double amount;
        cout << "\nEnter Amount to Withdraw: ";
        cin >> amount;
        if (amount > balance)
        {
            cout << "\nInsufficient Balance!\n";
        }
        else
        {
            balance -= amount;
            saveToFile();
            cout << "\nWithdrawal Successful!\n";
        }
    }

    void checkBalance()
    {
        cout << "\nAccount Number : " << accountNumber;
        cout << "\nCustomer Name  : " << customerName;
        cout << "\nCurrent Balance: " << balance << endl;
    }
    void saveToFile()
    {
        ofstream file("bankdata.txt");
        file << accountNumber << endl;
        file << customerName << endl;
        file << balance << endl;
        file.close();
    }
    void loadFromFile()
    {
        ifstream file("bankdata.txt");
        if (file)
        {
            file >> accountNumber;
            file.ignore();
            getline(file, customerName);
            file >> balance;
        }
        file.close();
    }
};
int main()
{
    BankAccount account;
    account.loadFromFile();
    int choice;
    do
    {
        cout << "\n==============================";
        cout << "\n   BANK MANAGEMENT SYSTEM";
        cout << "\n==============================";
        cout << "\n1. Create Account";
        cout << "\n2. Deposit";
        cout << "\n3. Withdraw";
        cout << "\n4. Check Balance";
        cout << "\n5. Exit";
        cout << "\n\nEnter Choice: ";
        cin >> choice;
        switch (choice)
        {
        case 1:
            account.createAccount();
            break;
        case 2:
            account.deposit();
            break;
        case 3:
            account.withdraw();
            break;
        case 4:
            account.checkBalance();
            break;
        case 5:
            cout << "\nThank You!\n";
            break;
        default:
            cout << "\nInvalid Choice!\n";
        }
    } while (choice != 5);
    return 0;
}
