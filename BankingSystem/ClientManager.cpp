#include "ClientManager.h"

#include<stdexcept>
void ClientManager::printClientMenu() {
	cout << endl << "============ Client Menu =========" << endl;
	cout << " 1-->Deposite \n 2-->Withdraw \n 3-->TransferTo \n";
	cout << " 4-->Check Balance \n 5-->Display Function \n 6-->log out\n";

}
void ClientManager::updatePassword(Person* person) {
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
Client* ClientManager::login(int id, string password) {
	 
	for (int i = 0; i < clients.size(); i++) {
		if (clients[i].getID() == id && clients[i].getPassword() == password) {
			return   new Client(clients[i]);
		}
	}
	return NULL;
}
bool ClientManager::clientOptions(Client* client) {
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
		Client* recipient=NULL;
		 
		for (int i = 0; i < clients.size(); i++) {
			if (clients[i].getID() == recipientID) {
				recipient = &clients[i];
				break;
			}
		}
		if (! recipient) {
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
	case 4: {
		cout << "Your balance is : \n";
		client->checkBalance();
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