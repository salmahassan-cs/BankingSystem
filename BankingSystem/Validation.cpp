#include "Validation.h"
using namespace std;
bool Validation::checkName(string name)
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

bool Validation::checkPassword(string password)
{
    bool check = false;
    for (int i = 0; i < password.length(); i++)
    {
        if ( password[i] == ' '   || (password.length()   >= 8 && password.length() <= 20))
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

bool Validation::checkBalance(double balance)
{
    if (balance < 1500)
    {
         
        return false;
    }
    else
        return true;

}

bool Validation::checkSalary(double salary)
{
    if (salary < 5000)
        return false;
    else
        return true;
}