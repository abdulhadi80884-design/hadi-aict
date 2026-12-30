#include <iostream>
using namespace std;
int main() {
    string dayNames[7] = {"Monday", "Tuesday", "Wednesday", "Thursday",
                          "Friday", "Saturday", "Sunday"};
    int expenses[7];
    int total=0;
    for(int i=0;i<=6;i++)
	{
    	   cout<<"Enter expense for "<< dayNames[i]<<": ";
    cin>>expenses[i];
    	total=total+expenses[i];
	}
    int  average = total / 7;
    cout << "Total Weekly Expense: " << total << endl;
    cout << "Average Daily Expense: " << average << endl;
    return 0;
}