#include <iostream>
using namespace std;
int main() {
    int n;
    cout << "How many Elements you want to Enter: ";
    cin >> n;

    int arr[100];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int peaks[100]; 
    int peakCount = 0;


    for (int i = 1; i < n - 1; i++) {
        if (arr[i] > arr[i - 1] && arr[i] > arr[i + 1]) {
            peaks[peakCount] = arr[i];
            peakCount++;
        }
    }

    if (peakCount == 0) {
        cout << "No Peak found" << endl;
    } else {
        cout << "[";
        for (int i = 0; i < peakCount; i++) {
            cout << peaks[i];
            if (i < peakCount - 1) {
                cout << ", ";
            }
        }
        cout << "]" << endl;
    }

    return 0;
}