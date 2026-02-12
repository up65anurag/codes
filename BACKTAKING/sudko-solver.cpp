//sudko solver problem isa hard problem on the leetcode 
// simple logic behind the suduko solver is as
//  therer is no duplicate number of a diggit 
//  from 1 to 9 in the box in thr dsame row and a
//  nd the same column ND THE 3*3 GRID FOR THE BOX 

class Solution {
public:

bool is_safe(vector<vector<char>>& board,int row,int col,char dig){

// horizantly chekup
for(int j=0;j<9;j++){
    if(board[row][j]==dig){
        return false;
    }
}
// vetrically checkup
for(int i=0;i<9;i++)
{
    if(board[i][col]==dig){
        return false;
    }
}
// ckeking in the 3*3 grid
int str_row=(row/3)*3;
int str_col=(col/3)*3;
for(int i=str_row;i<str_row+3;i++){
    for(int j=str_col;j<str_col+3;j++){
        if(board[i][j]==dig){
            return false;
        }
    }
}

 return true;
}

 bool helper(vector<vector<char>>& board,int row,int col)
 {
    if(row==9){
        return true;
    }
    int next_row=row;
    int next_col=col+1;
    if(next_col==9){
        next_row=row+1;
        next_col=0;
    }
    if(board[row][col]!='.'){
        // we g=have to skip that part and move for the next ittertor
       return helper(board,next_row,next_col);
    }
    // place the right postion 
    for(char dig='1';dig<='9';dig++){
        if(is_safe(board,row,col,dig)){
            board[row][col]=dig;
            if(helper(board,next_row,next_col)){
                return true;
            }

             board[row][col]='.';//backttackingh the code

        }    
    }
    return false;
 }
    void solveSudoku(vector<vector<char>>& board) 
    {
       helper(board,0,0);      
    }
};