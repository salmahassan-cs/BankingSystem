
#pragma once
#include <iostream>
#include <string>
#include "Validation.h"
using namespace std;
class Person : public Validation
{
private:
     static int cnt;
    string name;
    int id;
    string password;
public:
    
 

    Person() { cnt++; }

    Person(int id, string name, string password)

    {
        this->cnt++;
        id = this->cnt;

        if (checkName(name))
        {
            this->name = name;
        }


        if (checkPassword(password))
        {
            this->password = password;
        }

    }

    void setName(string name)
    {
        if (checkName(name))
            this->name = name;

    }


    string  getName() { return name; }

    void  setPassword(string password)
    {
        if (checkPassword(password))
            this->password = password;

    }

    string  getPassword() { return password; }
    int  getID() { return id; }

    void display()
    {

        cout << "name :" << name << endl;

        cout << "id :" << id << endl;
        cout << "Password : " << password << endl;

    }

    
};
int Person::cnt = 0;



















