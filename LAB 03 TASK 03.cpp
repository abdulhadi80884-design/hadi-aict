#include <iostream>
using namespace std;

int main() {
    string months[12] = {"January", "February", "March", "April", "May", "June",
                         "July", "August", "September", "October", "November", "December"};

    int rainfall[12];

    for (int i = 0; i<=11; i++) {
        cout << "Enter rainfall (mm) for " << months[i] << ": ";
        cin >> rainfall[i];
    }

    int wet = 0;
    int driest = 0;

    for (int i = 0; i<=11; i++) {
        if (rainfall[i] > rainfall[wet]) {
            wet= i;
        }
        if (rainfall[i] < rainfall[driest]) {
            driest= i; 
        }
    }

    cout << "Wettest Month: " << months[wet] 
         << " (" << rainfall[ wet ]<< " mm)" << endl;
    cout << "Driest Month: " << months[driest] 
         << " (" << rainfall[driest] << " mm)" << endl;

    return 0;
}