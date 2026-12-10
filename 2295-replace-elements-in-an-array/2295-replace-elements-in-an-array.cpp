class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>m;
        for(int i=0;i<nums.size();i++) m[nums[i]]=i;
        for(auto j:operations){
            int index=m[j[0]];
            nums[index]=j[1];
            m[nums[index]]=index;
        }
        return nums;

    }
};