// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        while(n>0){
            bool res=isBadVersion(n);
            if(!res) break;
            n--;
        }
        return n+1;
    }
};