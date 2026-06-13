#include "Files.h"
#include<fstream> 
#include<iostream>
using namespace std;
void Files::createClientFile()
{
	fstream clientFile;
	clientFile.open("ClientFile.txt", ios::app  );
	if (!clientFile.is_open())
	{
		cout << "error ";
	}
	 
	 
	clientFile.close(); 
}
void Files::createEmployeeFile()
{
	fstream EmployeeFile;
	EmployeeFile.open("EmployeeFile.txt", ios::out  );
	if (!EmployeeFile.is_open())
	{
		cout << "error ";
	}
	EmployeeFile.close();

}
void Files::createAdminFile()
{
	fstream AdminFile;
	AdminFile.open("AdminFile.txt", ios::out   );
	if (!AdminFile.is_open())
	{
		cout << "error ";
	}
	AdminFile.close();



}