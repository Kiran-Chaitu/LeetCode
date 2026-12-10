class Solution {
public:
    int solver(vector<int> &nums , int k){
        int ans = 0 , n = nums.size() , l = 0 , r = 0;
        unordered_map<int,int> mp;
        while(r < n){
            mp[nums[r]]++;
            r++;
            // cout<<r<<" ";
            while(mp.size() > k){
                mp[nums[l]]--;
                if(mp[nums[l]] == 0){
                    mp.erase(nums[l]);
                }
                l++;
            }
            ans += (r-l);
        }
        cout<<ans<<" ";
        return ans;
    }
    int subarraysWithKDistinct(vector<int>& nums, int k) {
        return solver(nums,k) - solver(nums,k-1);
    }
};