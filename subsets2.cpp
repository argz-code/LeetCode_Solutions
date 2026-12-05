//q 90
//backtracking
class Solution {
public:
    void recursion(vector<int>&nums,vector<int>&ans,int i,vector<vector<int>>&allsubsets){
        if(i==nums.size()){
            allsubsets.push_back(ans);
            return;
        }
        ans.push_back(nums[i]);
        recursion(nums,ans,i+1,allsubsets);
        int idx=i+1;
        while(idx<nums.size() && nums[idx]==nums[idx-1])idx++;
        ans.pop_back();
        recursion(nums,ans,idx,allsubsets);
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<vector<int>>allsubsets;
        vector<int>ans;
        recursion(nums,ans,0,allsubsets);
        return allsubsets;
    }
};
