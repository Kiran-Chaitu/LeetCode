class Solution {
public:
    bool isVowel(char ch){
        if(ch =='a' || ch=='e' || ch=='i' || ch=='o'|| ch=='u'){
            return true;
        }
        return false;
    }
    int maxVowels(string s, int k) {
        int ans = 0,c=0 , l = 0;
        for(int r = 0; r < s.size() ; r++){
            if(isVowel(s[r])) c++;
            if(r-l+1 == k){
                ans = max(ans, c);
                if(isVowel(s[l])) c--;
                l++;
            }
        }
        return ans;
    }
};