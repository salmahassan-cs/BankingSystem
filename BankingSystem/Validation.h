//validation.h
#pragma once
 
#include <iostream>
#include <string>
using namespace std;

class Validation {
public:
    
   static bool checkName(string name)
    {


        for (int i = 0; i < name.length(); i++)
        {
            if (isalpha(name[i]) && name.length() >= 3 && name.length() <= 20)
            {
                return true;
            }
            else
            {
                return false;
                break;
            }
        }

    }

   static  bool checkPassword(string password)
    {
        bool check = false;
        for (int i = 0; i < password.length(); i++)
        {
            if (password[i] == ' ' || (password.length() >= 8 && password.length() <= 20))
            {
                check = true;
            }
            else {
                check = false;
                break;
            }
        }
        return check;
    }

   static bool checkBalance(double balance)
    {
        if (balance < 1500)
        {

            return false;
        }
        else
            return true;

    }

   static bool checkSalary(double salary)
    {
        if (salary < 5000)
            return false;
        else
            return true;
    }
};
