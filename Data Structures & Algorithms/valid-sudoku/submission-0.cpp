class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        

        // row validity
        for(int i=0;i<9;i++){
            unordered_set<int>st;
            for(int j=0;j<9;j++){
                if(board[i][j]=='.'){
                    continue;
                }
                if(st.find(board[i][j])!=st.end()){
                    return false;
                }
                st.insert(board[i][j]);
            }
        }

        // column validity
        for(int j=0;j<9;j++){
            unordered_set<int>st;
            for(int i =0;i<9;i++){
                if(board[i][j]=='.') continue;
                if(st.find(board[i][j])!=st.end()){
                    return false;
                }
                st.insert(board[i][j]);
            }
        }

        // validity of all square boxes
        for(int r=0;r<9;r+=3){
            for(int c=0;c<9;c+=3){
                unordered_set<int>st;
                for(int i=r;i<r+3;i++){
                    for(int j=c;j<c+3;j++){
                        if(board[i][j]=='.') continue;
                        if(st.find(board[i][j])!=st.end()){
                            return false;
                        }
                        st.insert(board[i][j]);
                    }
                }
            }
        }
        return true;
    }
};
