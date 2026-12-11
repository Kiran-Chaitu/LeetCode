#define ll long long
class Solution {
public:
    bool checkSubarraySum(vector<int>& nums, int k) {
        unordered_map<int,int> mp;
        ll sum = 0;
        mp[0]=-1;
        for(int r = 0; r < nums.size(); r++){
            sum += nums[r];
            int rem = sum%k;
            if(rem < 0 ) rem +=k;
            if(mp.find(rem)!=mp.end()){
                if(r - mp[rem] >=2) return true;
            }else{
                mp[rem] = r;
            }   
        }
        return false;
    }
};