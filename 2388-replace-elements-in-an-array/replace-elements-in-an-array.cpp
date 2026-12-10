class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> mp;
        int n = nums.size();
        for(int i = 0; i < n ; i++){
            mp[nums[i]] = i;
        }
        for(auto i : operations){
            int ind = mp[i[0]];
            nums[ind] = i[1];
            mp[i[1]] = ind;
        }
        return nums;
    }
};