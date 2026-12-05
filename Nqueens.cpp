//q 51
//backtracking
class Solution {
public:
    bool issafe(vector<string>&board,int row,int col,int n){
        //horizontal & vertical
        for(int i=0;i<n;i++){
            if(board[row][i]=='Q')return false;
            if(board[i][col]=='Q')return false;
        }
        //left '\' diagonal
        for(int i=row,j=col;i>=0 && j>=0;i--,j--){
            if(board[i][j]=='Q')return false;
        }
        //right '/' diagonal
        for(int i=row,j=col;i>=0 &&j<n;i--,j++){
            if(board[i][j]=='Q')return false;
        }
        return true;
    }
    void nqueens(vector<string>&board,int row,int n,vector<vector<string>>&ans){
        if(row==n){
            ans.push_back(board);
            return;
        }
        for(int col=0;col<n;col++){
            if(issafe(board,row,col,n)){
                board[row][col]='Q';
                nqueens(board,row+1,n,ans);
                board[row][col]='.';
            }
        }
    }
    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>>ans;
        vector<string>board(n,string(n,'.'));
        nqueens(board,0,n,ans);
        return ans;
    }
};
