 
#pragma once
#include "Person.h"
#include  <vector>
#include "Validation.h"
class Client : public Person {
private:
    double balance;
public:
     Client()
    {
        balance = 1500;
    }

     Client(int id, string name, string password, double balance) : Person(id, name, password)
    {
        if (Validation::checkBalance(balance))
            this->balance = balance;
        else
            return;
    }

    void setBalance(double balance)
    {
        if (Validation::checkBalance(balance))
            this->balance = balance;
        else

            return;


    }

    double getBalance() { return balance; }

    void  display()
    {
        Person:: display();

        //if (Validation::checkBalance(balance))
            cout << "Balance :" << balance << endl;
       /* else
            return;*/
    }

    void  deposite(double amount)
    {
        if (amount < 0)
            cout << "Invalid Amount : " << endl;
        else
            balance += amount;
    }

    void  withdraw(double amount)
    {
        if (amount > 0)
        {
            if (amount < balance)
                cout << "Invalid Amount : " << endl;
            else
                balance -= amount;
        }
        else
            cout << "Invalid Amount : " << endl;
    }

    void  transferTo(double amount, Client& recipient)
    {
        if (amount > 0)
        {
            if (amount <= balance)
            {
                balance -= amount;
                recipient.balance += amount;
            }
            else
                cout << "Invalid Amount : " << endl;
        }
        else
            cout << "Invalid Amount : " << endl;
    }

     
     
};
 static vector<Client> clients;