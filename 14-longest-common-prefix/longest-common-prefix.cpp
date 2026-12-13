class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string ans="";
        sort(strs.begin(),strs.end());
        string st=strs[0],en=strs[strs.size()-1];
        for(int i=0;i<min(st.length(),en.length());i++){
            if(st[i]==en[i]) ans+=st[i];
            else break;
        }
        return ans;
    }
};