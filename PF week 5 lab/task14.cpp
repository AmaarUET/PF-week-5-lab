#include <iostream>
using namespace std;

int main() {
    int age;
    float machinePrice, toyPrice;
    
    cout << "Enter Lilly's age: ";
    cin >> age;
    cout << "Enter the price of the washing machine: ";
    cin >> machinePrice;
    cout << "Enter the unit price of each toy: ";
    cin >> toyPrice;

    int toysCount = 0;
    float savedMoney = 0;
    float currentGiftAmount = 10.0;

    for (int i = 1; i <= age; i++) {
        if (i % 2 != 0) {
            // Odd birthday: Receive a toy
            toysCount++;
        } else {
            // Even birthday: Receive money
            savedMoney += currentGiftAmount;
            savedMoney -= 1; // Brother takes $1
            currentGiftAmount += 10.0; // Next gift increases by $10
        }
    }

    // Add money from selling toys
    float totalSavings = savedMoney + (toysCount * toyPrice);

    if (totalSavings >= machinePrice) {
        cout << "Yes!" << endl;
        cout << totalSavings - machinePrice << endl; // Print the remaining money
    } else {
        cout << "No!" << endl;
        cout << machinePrice - totalSavings << endl; // Print the amount still needed
    }

    return 0;
}