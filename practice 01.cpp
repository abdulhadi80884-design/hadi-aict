#include <iostream>

using namespace std;

int main() {
    int speed;

    cout << "Enter Tom Cat's current speed (km/h): ";
    cin >> speed;  // 1. Yahan user ne value di (misal ke taur par 75)

    // 2. Yahan range check ho rahi hai (Jo upar wale code mein hai)
    if (speed >= 0 && speed <= 200) {
        
        // Agar range theek hai, toh ab speed limit check hogi:
        if (speed > 60) {
            cout << "[ALERT] Speed limit exceeded! Please slow down immediately" << endl;
        } 
        else {
            cout << "[SAFE] Speed is within the residential limit." << endl;
        }

    } 
    // 3. Agar user ne 0 se kam ya 200 se zyada enter kiya
    else {
        cout << "Error: Speed must be between 0 and 200 km/h." << endl;
    }

    return 0;
}