//q 131
class Solution {
public:
    bool ispalindrome(string s){
        string s2=s;
        reverse(s2.begin(),s2.end());
        if(s==s2){
            return true;
        }
        return false;
    }
    void recursion(string s,vector<string>&partition,vector<vector<string>>&ans){
        if(s.size()==0){
            ans.push_back(partition);
            return;
        }
        for(int i=0;i<s.size();i++){
            string part=s.substr(0,i+1);
            if(ispalindrome(part)){
                partition.push_back(part);
                recursion(s.substr(i+1),partition,ans);
                partition.pop_back();
            }
        }
    }
    vector<vector<string>> partition(string s) {
        vector<vector<string>>ans;
        vector<string>partition;
        recursion(s,partition,ans);
        return ans;
    }
};
