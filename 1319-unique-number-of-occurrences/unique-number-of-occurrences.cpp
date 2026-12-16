class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
        if(arr.size()==1) return true;
        unordered_map<int,int>m;
        for(int i=0;i<arr.size();i++){
            m[arr[i]]++;
        }
        vector<int>nums;
        for(const auto p:m){
          nums.push_back(p.second);
        }
        sort(nums.begin(),nums.end());
        for(int i=1;i<nums.size();i++){
            if(nums[i]==nums[i-1]) return false;
        }
        return true;
    }
};