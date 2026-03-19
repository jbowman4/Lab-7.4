#include <iostream>
#include <string>
using namespace std;

// Function prototypes
int first_digit(int n);
int last_digit(int n);
int digits(int n);

int main() {
    string input;

    while (true) {
        cout << "Enter number or Q to quit: ";
        cin >> input;

        if (input == "Q" || input == "q") break;

        int n = stoi(input);

        cout << "First digit: " << first_digit(n)
            << " Last digit: " << last_digit(n)
            << " Number of digits: " << digits(n) << endl;
    }

    return 0;
}

int first_digit(int n) {
    if (n < 0) n = -n; // handle negatives
    while (n >= 10) {
        n /= 10;
    }
    return n;
}

int last_digit(int n) {
    if (n < 0) n = -n; // handle negatives
    return n % 10;
}

int digits(int n) {
    if (n < 0) n = -n; // handle negatives
    if (n == 0) return 1;
    int count = 0;
    while (n > 0) {
        n /= 10;
        count++;
    }
    return count;
}