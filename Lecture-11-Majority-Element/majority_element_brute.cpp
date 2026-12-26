
/*
A majority element is a value that appears more than n / 2 times in an array of n elements.

Each program below reads the array from user input and prints the majority element. If there isn’t one, it prints a message saying so.
1. Brute force
For each value, count how many times it appears. This is easy to understand, but it takes O(n²) time.
*/


#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cout << "Enter the number of elements: ";
    cin >> n;

    if (n <= 0) {
        cout << "Array must contain at least one element.\n";
        return 0;
    }

    vector<int> nums(n);
    cout << "Enter " << n << " elements: ";
    for (int &x : nums) {
        cin >> x;
    }

    bool found = false;

    for (int i = 0; i < n; i++) {
        int count = 0;

        for (int j = 0; j < n; j++) {
            if (nums[j] == nums[i]) {
                count++;
            }
        }

        if (count > n / 2) {
            cout << "Majority element: " << nums[i] << '\n';
            found = true;
            break;
        }
    }

    if (!found) {
        cout << "No majority element.\n";
    }

    return 0;
}