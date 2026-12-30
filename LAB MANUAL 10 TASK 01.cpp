#include <iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter number of weeks (array size): ";
    cin>>n;
  
    int miles[100];
    cout << "Enter weekly mileage values: ";
    for (int i = 0; i < n; i++) {
        cin >> miles[i];
    }

    int progressDays = 0;
    for (int i = 1; i < n; i++) {
        if (miles[i] > miles[i - 1]) {
            progressDays++;
        }
    }
    cout << "Total progress days: " << progressDays << endl;
    return 0;
}