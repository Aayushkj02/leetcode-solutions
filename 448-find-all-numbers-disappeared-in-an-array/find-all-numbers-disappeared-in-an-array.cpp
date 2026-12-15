class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        map<int, int> occur;
        vector<int> arr;

        for(int i=1; i<=nums.size(); i++){
            occur[i]++;
        }

        for(int val : nums){
            occur[val]++;
        }

        for(auto num : occur){
            if(num.second == 1){
                arr.push_back(num.first);
            }
        }

        return arr;
    }
};