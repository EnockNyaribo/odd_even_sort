#include <iostream>   
using namespace std;  

int main() {

    int start, end;   // Variables to store the range numbers

    cout << "Enter first number of range: ";
    cin >> start;     // User enters first number

    cout << "Enter second number of range: ";
    cin >> end;       // User enters second number

    // If the first number is larger than the second, swap them
    if(start > end) {
        int temp = start; // Store start temporarily
        start = end;      // Put end value into start
        end = temp;       // Put original start value into end
    }

    cout << "\nEven numbers in descending order:\n";

    // Loop from the highest number down to the lowest
    for(int i = end; i >= start; i--) {

        if(i % 2 == 0) {   // Check if number is even
            cout << i << " ";
        }
    }

    cout << "\n\nOdd numbers in descending order:\n";

    // Loop again from highest to lowest
    for(int i = end; i >= start; i--) {

        if(i % 2 != 0) {   // Check if number is odd
            cout << i << " ";
        }
    }

    return 0; 
}