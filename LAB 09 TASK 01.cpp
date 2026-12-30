#include <iostream>
using namespace std;
int main() {
	
    string days[7] = {"Monday", "Tuesday", "Wednesday", "Thursday", 
                      "Friday", "Saturday", "Sunday"};

    int daynum;
    cout << "Enter day number (1-7): ";
    cin >> daynum;
   
    if (daynum >= 1 && daynum<= 7) {
        cout << "Day " << daynum << " is " << days[daynum-1]  << ".";
    } else {
        cout << "Invalid day number!";
    }

    return 0;
}