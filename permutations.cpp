//q 46
//backtracking
class Solution {
public:
    void recursion(vector<int>& nums,int idx,vector<vector<int>>&ans){
        int n=nums.size();
        if(idx==n-1){
            ans.push_back(nums);
            return;
        }
        for(int i=idx;i<n;i++){
            swap(nums[idx],nums[i]);
            recursion(nums,idx+1,ans);
            swap(nums[idx],nums[i]);
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>>ans;
        recursion(nums,0,ans);
        return ans;
    }
};
