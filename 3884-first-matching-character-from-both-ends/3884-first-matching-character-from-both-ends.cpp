class Solution {
public:
    int firstMatchingIndex(string s) {
        int ans=INT_MAX;
        int n=s.size();
        bool flag=false;
        for(int i=0;i<n;i++){
            if(s[i]==s[n-i-1]){
                ans=min(ans,i);
                flag=true;
            }
        }
        if(flag==false) return -1;
        else
            return ans;
    }
};