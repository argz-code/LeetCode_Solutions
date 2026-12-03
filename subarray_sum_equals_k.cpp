//q 560
class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int n=nums.size();
        int count=0;
        unordered_map<int,int>m;
        vector<int>prefixsum;
        int sum=0;
        for(int i:nums){
            sum+=i;
            prefixsum.push_back(sum);
        }
        for(int i=0;i<prefixsum.size();i++){
            if(prefixsum[i]==k)count++;
            int req=prefixsum[i]-k;
            if(m.find(req)!=m.end()){
                count+=m[req];
            }
            if(m.find(prefixsum[i])==m.end()){
                m[prefixsum[i]]=0;
            }
            m[prefixsum[i]]++;
        }
        return count;
    }
};
