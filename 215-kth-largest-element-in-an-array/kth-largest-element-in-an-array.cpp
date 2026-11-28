class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
       priority_queue<int>q;
       for(int n:nums){
        q.push(n);
       }
       int c=0;
       int ans=0;
       while(!q.empty()){
          ans=q.top();
          q.pop(); c++;
          if(c==k) return ans;
       }  
       return ans;
    }
};