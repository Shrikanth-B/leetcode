class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        vector<int> psum(nums.size(), 0);
        vector<int> ssum(nums.size(), 0);
        for (int i = 1; i < nums.size(); i++) {
            psum[i] = psum[i - 1] + nums[i - 1];
        }
        for (int i = nums.size() - 2; i >= 0; i--) {
            ssum[i] = ssum[i + 1] + nums[i + 1];
        }
        for (int i = 0; i < nums.size(); i++) {
            if (psum[i]==ssum[i]) {
                return i;
            }
        }
    return -1;
    }
};