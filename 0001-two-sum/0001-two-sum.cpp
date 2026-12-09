class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        map<int,int> mp;
        vector<int> ans(2);
        for(int i=0;i<nums.size();i++)
        {
            int diff=target-nums[i];
            if(mp.find(diff)!=mp.end()){
                ans[0]=i;
                ans[1]=mp[diff];
                break;
            }
            mp[nums[i]]=i;
        }
        return ans;
    }
};
