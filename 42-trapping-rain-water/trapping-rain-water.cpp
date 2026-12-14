class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size() , maxi;
        vector<int> pre(n),suf(n);
        maxi = 0;
        for(int i = 0;i<n;i++){
            maxi = max(maxi , height[i]);
            pre[i] = maxi;
        }
        maxi = 0;
        for(int i = n-1;i>=0;i--){
            maxi = max(maxi,height[i]);
            suf[i] = maxi;
        }
        int ans = 0;
        for(int i= 0;i<n;i++){
            ans+=(min(pre[i],suf[i])- height[i]);
        }
        return ans;
    }
};