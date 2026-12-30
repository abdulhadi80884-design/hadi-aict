#include <iostream>
using namespace std;
int main()
{
	int age;
	char member;
	
	cout<<"=== GLOBAL AIRLINE PRICING SYSTEM ==="<<endl;
	cout<<"Enter passenger age:";
	cin>>age;
	cout<<"Is the passenger a loyalty member? (Y/N):";
	cin>>member;
	
		cout<<"--- TICKET ACCOUNTING SUMMARY ---"<<endl;
		
	if(age>=0 && age<=110){
		if(age<=12){
			cout<<"Baseline Ticket Fare: $400.00"<<endl;
			cout<<"Applied Discount:50%"<<endl;
			cout<<"Final Calculated Ticket Cost:$200.00";
		}
		
		else if(age>=60){
			if(member=='Y' || member=='y'){
				cout<<"Baseline Ticket Fare: $400.00"<<endl;
				cout<<"Applied Discount:40%"<<endl;
				cout<<"Final Calculated Ticket Cost:$240.00";
			}
			else {
				cout<<"Baseline Ticket Fare: $400.00"<<endl;
				cout<<"Applied Discount:20%"<<endl;
				cout<<"Final Calculated Ticket Cost:$320.00";
			}
			
		}
		else if(age>=13 && age<=59){
			if(member=='Y' || member=='y'){
				cout<<"Baseline Ticket Fare: $400.00"<<endl;
				cout<<"Applied Discount:15%"<<endl;
				cout<<"Final Calculated Ticket Cost:$340.00";
			}
			else {
				cout<<"Baseline Ticket Fare: $400.00"<<endl;
				cout<<"Applied Discount:0%"<<endl;
				cout<<"Final Calculated Ticket Cost:$400.00";	
			}
			
		}
		
	}
	else {
		cout<<"Baseline Ticket Fare: $400.00"<<endl;
		cout<<"[ERROR] The age you entered is out of limit";
	}
	return 0;
}