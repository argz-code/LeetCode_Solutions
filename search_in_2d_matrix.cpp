//q 74
//T.C = O(log(m*n))
class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int start=0;
        int end=matrix.size()-1;
        int mid;
        while(start<=end){
            mid=start+(end-start)/2;
            if(target>=matrix[mid][0] && target<=matrix[mid][matrix[mid].size()-1]){
                break;
            }
            else if(target > matrix[mid][matrix[mid].size()-1]){
                start=mid+1;
            }
            else{
                end=mid-1;
            }
        }
        int s=0;
        int e=matrix[mid].size()-1;
        while(s<=e){
            int m=s+(e-s)/2;
            if(matrix[mid][m]==target){
                return true;
            }
            else if(target>matrix[mid][m]){
                s=m+1;
            }
            else{
                e=m-1;
            }
        }
        return false;
    }
};
