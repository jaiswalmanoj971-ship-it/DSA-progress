class Solution {
public:
    void up(vector<vector<char>>& board,int i,int j,int &count){
        if(i<0) return;

        if(board[i][j]=='p'){
            count++;
            return;
        }

        if(board[i][j]=='B') return;

    

 
        up(board,i-1,j,count);
    }
    void down(vector<vector<char>>& board,int i,int j,int &count){
        if(i>=board.size()) return;

        if(board[i][j]=='p'){
            count++;
            return;
        }
        if(board[i][j]=='B') return;

        down(board,i+1,j,count);
    }
    void left(vector<vector<char>>& board,int i,int j,int &count){
        if(j<0) return;

        if(board[i][j]=='p'){
            count++;
            return;
        }
        if(board[i][j]=='B') return;
         
        left(board,i,j-1,count);
    }
    void right(vector<vector<char>>& board,int i,int j,int &count){
        if(j>=board[0].size()) return;

        if(board[i][j]=='p'){
            count++;
            return;
        }
        if(board[i][j]=='B') return;

        right(board,i,j+1,count);
    }
    
    
    int numRookCaptures(vector<vector<char>>& board) {
        int count=0;

        for(int i=0;i<board.size();i++){
            for(int j=0;j<board[0].size();j++){
                if(board[i][j]=='R'){
                    up(board,i-1,j,count);
                    down(board,i+1,j,count);
                    left(board,i,j-1,count);
                    right(board,i,j+1,count);

                    return count;

                }
            }
        }

        return 0;
        
    }
};