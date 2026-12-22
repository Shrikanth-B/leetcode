class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_set<char> se;
        unordered_map<char, int> m;
        for (char ch : s) {
            se.insert(ch);
            m[ch]++;
        }
        vector<int> arr;
        for (const auto p : m) {
            arr.push_back(p.second);
        }
        sort(arr.begin(), arr.end());
        int end = se.size() - k;
        int ans = 0;
        for (int i = 0; i < end; i++) {
            ans += arr[i];
        }
        return ans;
    }
};