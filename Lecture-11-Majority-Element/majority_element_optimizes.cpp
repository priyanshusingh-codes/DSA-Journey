/*Count each value in an unordered_map. This takes O(n) time on average and O(n) extra space.

*/

#include <iostream>
#include <vector>
#include <unordered_map>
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

    unordered_map<int, int> frequency;

    for (int x : nums) {
        frequency[x]++;

        if (frequency[x] > n / 2) {
            cout << "Majority element: " << x << '\n';
            return 0;
        }
    }

    cout << "No majority element.\n";
    return 0;
}