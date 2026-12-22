class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int>m;
        vector<int>ans;
        for(auto i:s) m[i]++;
        for(auto j:m) ans.push_back(j.second);
        sort(ans.begin(),ans.end());
        int res=0;
        int n=ans.size();
        for(int i=0;i<(n-k);i++) res+=ans[i];
        return res;
    }
};