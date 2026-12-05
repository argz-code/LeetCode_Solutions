//q78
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
        ans.pop_back();
        recursion(nums,ans,i+1,allsubsets);
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>>allsubsets;
        vector<int>ans;
        recursion(nums,ans,0,allsubsets);
        return allsubsets;
    }
};
