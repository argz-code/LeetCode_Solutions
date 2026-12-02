//q 2965
//hasfing using an array
class Solution {
public:
    vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {
        int n=grid.size();
        int m[n*n];
        for(int i=0;i<n*n;i++){
            m[i]=0;
        }
        int rep,miss;
        vector<int>ans;
        int sum1=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                sum1+=grid[i][j];
                m[grid[i][j]-1]++;
            }
        }
        for(int i=0;i<n*n;i++){
            if(m[i]==2){
                rep=i+1;
                break;
            }
        }
        ans.push_back(rep);
        int sum=n*n*(n*n+1);
        miss=(sum/2)-sum1+rep;
        ans.push_back(miss);
        return ans;
    }
};
