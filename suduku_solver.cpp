//q 37
//backrtracking
class Solution {
public:
    bool issafe(vector<vector<char>>&board,int row,int col,char i){
        //horijontal check
        for(int a=0;a<9;a++){
            if(board[row][a]==i){
                return false;
            }
        }
        //vertical check
        for(int a=0;a<9;a++){
            if(board[a][col]==i){
                return false;
            }
        }
        //box check
        int srow=(row/3)*3;
        int scol=(col/3)*3;
        for(int a=srow;a<=srow+2;a++){
            for(int b=scol;b<=scol+2;b++){
                if(board[a][b]==i)return false;
            }
        }
        return true;
    }
    bool helper(vector<vector<char>>&board,int row,int col){
        if(row==9){
            return true;
        }
        int nextrow=row;
        int nextcol=col+1;
        if(nextcol==9){
            nextrow=row+1;
            nextcol=0;
        }
        if(board[row][col]!='.'){
            return helper(board,nextrow,nextcol);
        }
        for(char j='1';j<='9';j++){
            if(issafe(board,row,col,j)){
                board[row][col]=j;
                if(helper(board,nextrow,nextcol))return true;
                board[row][col]='.';
            }
        }
        return false;
    }
    void solveSudoku(vector<vector<char>>& board) {
        helper(board,0,0);
    }
};
