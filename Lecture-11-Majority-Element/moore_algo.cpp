/*
Moore’s algorithm finds a candidate in O(n) time using O(1) extra space. Since a majority might not exist, the program checks the candidate’s count afterward.



The algorithm keeps a candidate and a count. When the count is zero, it picks the current value as the candidate. Matching values increase the count; different values decrease it. A true majority cannot be fully cancelled by all the other values.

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

    int candidate = 0;
    int count = 0;

    // Find a possible majority candidate.
    for (int x : nums) {
        if (count == 0) {
            candidate = x;
        }

        if (x == candidate) {
            count++;
        } else {
            count--;
        }
    }

    // Verify that the candidate is actually a majority.
    int candidateCount = 0;
    for (int x : nums) {
        if (x == candidate) {
            candidateCount++;
        }
    }

    if (candidateCount > n / 2) {
        cout << "Majority element: " << candidate << '\n';
    } else {
        cout << "No majority element.\n";
    }

    return 0;
}