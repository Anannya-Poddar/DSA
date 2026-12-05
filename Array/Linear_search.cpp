#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int linearSearch(const vector<int>& nums, int target) {
        // Check elements from left to right to find the first match.
        for (int index = 0; index < nums.size(); index++) {
            // Return as soon as the target is found.
            if (nums[index] == target) {
                return index;
            }
        }

        // Reaching here means the target is not present.
        return -1;
    }
};

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    vector<int> nums(n);
    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    int target;
    cout << "Enter target: ";
    cin >> target;

    Solution solution;
    int answer = solution.linearSearch(nums, target);

    cout << "Index: " << answer << endl;

    return 0;
}