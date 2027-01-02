class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int,int> mp;
        for(int x:nums){
            mp[x]++;
        }
        int n = nums.size()/2;
        int ans = 0;
        for(int i:nums){
            if(mp[i]>n){
                ans = i;
            }
        }
        return ans;
    }
};