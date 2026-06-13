 
#pragma once
#include "Client.h"
#include "FilesHelper.h"
#include "Validation.h"
#include <iostream>
 
using namespace std;

class ClientManager {
public:
	static void  printClientMenu() {
		cout << endl << "============ Client Menu =========" << endl;
		cout << " 1-->Deposite \n 2-->Withdraw \n 3-->TransferTo \n";
		cout << "  5-->Display Function \n 6-->log out\n";

	}
	void  updatePassword(Person* person) {
		string updatedPassword;
		cout << " Enter your new password " << endl;
		cin >> updatedPassword;
		if (Validation::checkPassword(updatedPassword)) {
			person->setPassword(updatedPassword);
			cout << "It is updated " << endl;
		}
		else {
			cout << "Invalid Password \n";
		}
	}
	 static Client*  login(int id, string password) {

		for (int i = 0; i < clients.size(); i++) {
			if (clients[i].getID() == id && clients[i].getPassword() == password) {
				return   new Client(clients[i]);
			}
		}
		return NULL;
	}
	 static bool  clientOptions(Client* client) {
		int choice;
		printClientMenu();
		cin >> choice;
		switch (choice) {
		case 1: {
			double amount;
			cout << " please enter an Amount \n ";
			cin >> amount;
			client->deposite(amount);
			break;
		}
		case 2: {
			double amount;
			cout << " please enter an Amount \n ";
			cin >> amount;
			client->withdraw(amount);
			break;
		}
		case 3: {
			double amount;
			int  recipientID;
			cout << "please enter a Recipient ID : " << endl;
			cin >> recipientID;
			Client* recipient = NULL;

			for (int i = 0; i < clients.size(); i++) {
				if (clients[i].getID() == recipientID) {
					recipient = &clients[i];
					break;
				}
			}
			if (!recipient) {
				cout << "This Account doesnot found \n";
			}
			else {
				cout << "Enter amount to transfer: ";
				cin >> amount;
				client->transferTo(amount, *recipient);
				FilesHelper::clearFile("Clients.txt", "LastClientId.text");
				for (int i = 1; i <= clients.size(); i++) {
					FilesHelper::saveClient(clients[i]);
				}
				cout << "It isTransfered\n";
			}
			break;
		}
		 
		 
		case 5: {
			cout << " The details of your account is : \n";
			client->display();
			break;
		}
		case 6: {
			cout << " Thank you \n";
			return false;
			break;
		}
		default:
			cout << "Invalid value\n";
		}
		return true;

	}
};

