class Solution {
    bool dfs(map<int,int>&mp, map<int,int>&v){
        for(auto i:v){
            if(mp[i.first]<i.second){
                return false;
            }
        }
        return true;
    }
public:
    string minWindow(string s, string t) {
        if(s.size()<t.size()){
            return "";
        }
        if(s.size()==t.size()){
            sort(s.begin(), s.end());
            sort(t.begin(), t.end());
            if(s==t)return t;
            return "";
        }
        // vector<int>v(26, 0);
        map<int,int>v;
        for(auto i:t){
            v[i-'A']++;
        }
        int i = 0;
        int n = s.size();
        vector<int>ans(3, 1e9);
        map<int,int>mp;
        for(int j = 0;j<n;j++){
            mp[s[j]-'A']++;
            // cout << i << " " << j << endl;
            while(i<=j&&dfs(mp, v)){
                if(ans[0]>(j-i+1)){
                    ans[0] = j-i+1;
                    ans[1] = i;
                    ans[2] = j;
                }
                mp[s[i]-'A']--;
                i++;
            }
        }
        string x;
        if(ans[0]==1e9)return "";
        for(int y = ans[1];y<=ans[2];y++){
            x.push_back(s[y]);
        }
        return x;
    }
};
