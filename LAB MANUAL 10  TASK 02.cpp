#include <iostream>
using namespace std;
int main() {
    int n;
    cout << "Enter how many words you want to Enter: ";
    cin >> n;

    string words[100];
    for (int i = 0; i < n; i++) {
        cout << "Enter word " << i + 1 << ": ";
        cin >> words[i];
    }

    char target;
    cout << "Enter the letter you want to count: ";
    cin >> target;
    
    int count = 0;
    for (int i = 0; i < n; i++) {
    
        for (int j = 0; j < words[i].length(); j++) {
            if (words[i][j] == target) {
                count++;
            }
        }
    }
    cout << target << " shows up " << count << " times in the data." << endl;

    return 0;
}