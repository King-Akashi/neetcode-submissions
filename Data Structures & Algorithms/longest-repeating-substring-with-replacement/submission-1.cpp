class Solution {
public:
    int characterReplacement(string s, int k) {
        map<char,int>mp;
        int i = 0;
        int n = s.size();
        int curr = 0;
        int ans = 0;
        for(int j = 0;j<n;j++){
            mp[s[j]]++;
            int mx = (j-i+1);
            curr = max(mp[s[j]], curr);
            while(mx-curr>k){
                mp[s[i]]--;
                i++;
                mx--;
            }
            ans = max(mx, ans);
        }
        return ans;
    }
};
