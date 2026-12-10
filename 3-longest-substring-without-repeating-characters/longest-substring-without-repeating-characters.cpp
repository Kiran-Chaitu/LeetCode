class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char,int> mp;
        int l = 0 , r = 0 , n = s.size() , ans = 0;
        while(r < n ){
            while(r< n and mp[s[r]]<1){
                mp[s[r]]++;
                ans = max(ans, r-l+1);
                r++;
            }
            // cout<<r<<" ";
            while(mp[s[r]]>=1){
                mp[s[l]]--;
                l++;
            }
        }
        return ans;
    }
};