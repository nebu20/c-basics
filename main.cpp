#include <iostream>
using namespace std;

// Function to calculate the average of numbers in an array
double calculateAverage(int numbers[], int size) {
    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += numbers[i];
    }
    return size == 0 ? 0 : static_cast<double>(sum) / size;
}

// Function to print all numbers in an array
void printNumbers(int numbers[], int size) {
    cout << "Numbers entered: ";
    for (int i = 0; i < size; i++) {
        cout << numbers[i] << " ";
    }
    cout << endl;
}

int main() {
    int n;
    cout << "How many numbers do you want to enter? ";
    cin >> n;

    // Declare an array with the user-defined size
    int numbers[100];  // Maximum of 100 numbers for simplicity
    if (n > 100) {
        cout << "Sorry, maximum allowed is 100 numbers." << endl;
        return 1;
    }

    // Get input from the user
    for (int i = 0; i < n; i++) {
        cout << "Enter number " << i + 1 << ": ";
        cin >> numbers[i];
    }

    printNumbers(numbers, n);

    double avg = calculateAverage(numbers, n);
    cout << "The average is: " << avg << endl;

    return 0;
}
