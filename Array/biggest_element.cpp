#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int largestElement(vector<int>& nums) {
        int biggest = nums[0];
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] > biggest) {
                biggest = nums[i];
            }
        }
        return biggest;
    }
};

int main() {
    vector<int> nums = {4, 2, 9, 7};
    Solution solution;
    int answer = solution.largestElement(nums);
    cout << answer << endl;
    return 0;
}