#include <iostream>
using namespace* std;
int main() {
//VARIABLE KO DECLARE KIYA
	int choice, quantity;
	float totalbill=0.0;
	char status;
	float discount=0.0;
	float finalbill;
	do{
//BASIC CIN AND COUT
		cout<<"===== CAMPUS CAFE MENU =====" << endl;
		cout<<"1.Premium Tea:$1.50"<<endl;
		cout<<"2.Fresh Samosa:$2.00"<<endl;
		cout<<"3.Club Sandwich:$4.50"<<endl;
		cout<<"0.Complete Order & Checkout"<< endl;
		cout<<"----------------------------" << endl;
		cout<<"Select an option (0-3):";
		cin>>choice;
//CONDITIONS FOR CHOICE AND QUANTITY
		if (choice == 1) {
			cout << "Enter quantity:";
			cin >> quantity;
			while (quantity < 1) {
				cout << "Error: Quantity must be at least 1! Re-enter quantity: ";
				cin >> quantity;
			}
			totalbill = totalbill + (quantity * 1.50);
			cout << "Successfully added " << quantity << " Tea(s) to order." << endl << endl;
		}

		else if (choice == 2) {
			cout << "Enter quantity: ";
			cin >> quantity;
			while (quantity < 1) {
				cout << "Error: Quantity must be at least 1! Re-enter quantity: ";
				cin >> quantity;
			}
			totalbill = totalbill + (quantity * 2.00);
			cout << "Successfully added " << quantity << " Samosa(s) to order." << endl << endl;
		}

		else if (choice == 3) {
			cout << "Enter quantity: ";
			cin >> quantity;
			while (quantity < 1) {
				cout << "Error: Quantity must be at least 1! Re-enter quantity: ";
				cin >> quantity;
			}
			totalbill = totalbill + (quantity * 4.50);
			cout<< "Successfully added " << quantity << " Sandwich(es) to order." << endl << endl;
		}

		else if (choice == 0) {
			cout<<"YOUR ORDER IS COMPLETED PLEASE CHECK IT."<< endl;
		} else {
			cout<<"Invalid choice! Select from the menu options below." << endl << endl;
		}

	} while (choice!=0);
	// CONDITION FOR STATUS(S F AND G)
	do {
		cout << "Enter your status (S for Student, F for Faculty, G for Guest): ";
		cin >> status;

		if (status == 'S' || status == 's') {
			discount = totalbill * 0.15;
		} else if (status == 'F' || status == 'f') {
			discount = totalbill * 0.10;
		} else if (status == 'G' || status == 'g') {
			discount = 0.0;
		} else {
			cout << "Error: Invalid status entered! Please re-enter." << endl;
		}

	} while (status != 'S' && status != 's' && status != 'F' && status != 'f' && status != 'G' && status != 'g');

	float finalBill = totalbill - discount;

	cout << "----------------------------------------" << endl;
	cout << "         CAFETERIA FINAL BILL           " << endl;
	cout << "----------------------------------------" << endl;
	cout << "Gross Bill Balance:     $" << totalbill << endl;
	cout << "Applied Status Discount: $" << discount << endl;
	cout << "----------------------------------------" << endl;
	cout << "Net Payable Amount:     $" << finalBill << endl;
	cout << "----------------------------------------" << endl;
	cout << "Thank you for visiting Rachna Campus Cafe!" << endl;
	return 0;
}








































//CONDITIONS FOR STATUS(S,G F)
//	cout << "Enter your status (S for Student, F for Faculty, G for Guest): ";
//	cin >> status;
//	if (status == 'S' || status == 's') {
//		discount = totalbill * 0.15;
//	} else if (status == 'F' || status == 'f') {
//		discount = totalbill * 0.10;
//	} else if (status == 'G' || status == 'g') {
//		discount = 0.0;
//	}
////VARIABLE AND CONDITION FOR FINAL BILL
//	float finalBill = totalbill - discount;
//	cout << "----------------------------------------" << endl;
//	cout << "         CAFETERIA FINAL BILL           " << endl;
//	cout << "----------------------------------------" << endl;
//	cout << "Gross Bill Balance:     $" << totalbill << endl;
//	cout << "Applied Status Discount: $" << discount << endl;
//	cout << "----------------------------------------" << endl;
//	cout << "Net Payable Amount:     $" << finalBill << endl;
//	cout << "----------------------------------------" << endl;
//	cout << "Thank you for visiting Rachna Campus Cafe!" << endl;
//
//	return 0;
//}