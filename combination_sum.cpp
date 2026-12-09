//q 39
class Solution {
public:
    set<vector<int>>s;
    void recursion(vector<int>& candidates, int target, int idx,vector<vector<int>>& ans,vector<int>&combine){
        if(idx==candidates.size() || target<0){
            return;
        }
        if(target==0){
            if(s.find(combine)==s.end()){
                ans.push_back(combine);
            }
            s.insert(combine);
            return;
        }
        combine.push_back(candidates[idx]);
        recursion(candidates,target-candidates[idx],idx,ans,combine);
        recursion(candidates,target-candidates[idx],idx+1,ans,combine);

        combine.pop_back();
        recursion(candidates,target,idx+1,ans,combine);
        return;
    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>>ans;
        vector<int>combine;
        recursion(candidates,target,0,ans,combine);
        return ans;
    }
};
