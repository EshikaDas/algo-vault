class Solution {
public:
    int secondHighest(string s) {
        set<char>st;
        int ans;
        for(int i=0;i<s.size();i++){
            if(isdigit(s[i])){
                st.insert(s[i]);
            }
            if(st.size()==0) ans=-1;
        }
        int k=0;
        for(auto i:st){
            if(st.size()<2) return -1;
            if(k==st.size()-2){
                ans=i-'0';
            }
            k++;
        }
        return ans;
    }
};