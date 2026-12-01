//q 54
class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        vector<int>spiralclock;
        int top=0,bottom=matrix.size()-1,left=0,right=matrix[0].size()-1;
        while(top<=bottom && left<=right){
            //top
            for(int i=left;i<=right;i++){
                spiralclock.push_back(matrix[top][i]);
            }
            top++;
            //right
            for(int i=top;i<=bottom;i++){
                spiralclock.push_back(matrix[i][right]);
            }
            right--;
            //bottom
            if(top<=bottom){
                for(int i=right;i>=left;i--){
                    spiralclock.push_back(matrix[bottom][i]);
                }
                bottom--;
            }
            //left
            if(left<=right){
                for(int i=bottom;i>=top;i--){
                    spiralclock.push_back(matrix[i][left]);
                }
                left++;
            }
        }
    return spiralclock;
    }
};
