class Solution {
public:
    vector<int> transformArray(vector<int>& nums) {
        vector<int> ans(nums.size(), 0);

        for(int i=0; i<nums.size(); i++){
            if(nums[i] %2 != 0){
                ans[i] = 1;
            }
        }
        sort(ans.begin(), ans.end());
        return ans;
    }
};