class Solution {
public:
    bool isValid(int row, int col, vector<string>& board){
        int r = row-1;
        while(r>=0){
            if(board[r][col]=='Q')
                return false;
            r--;
        }
        r = row-1;
        int c = col-1;
        while(r>=0 && c>=0){
            if(board[r][c]=='Q')
                return false;
            r--;
            c--;
        }
        r = row-1;
        c = col+1;
        while(r>=0 && c<board.size()){
            if(board[r][c]=='Q')
                return false;
            r--;
            c++;
        }
        return true;
    }
    void solve(int row, int queens, vector<string> board, int& ans, int& n){
        if(queens==n){
            ans += 1;
            return;
        }
        for(int col=0;col<n;col++){
            if(isValid(row, col, board)){
                board[row][col] = 'Q';
                solve(row+1, queens+1, board, ans, n);
                board[row][col] = '.';
            }
        }
    }
    int totalNQueens(int n) {
        int ans = 0;
        vector<string> board(n, string(n, '.'));
        solve(0, 0, board, ans, n);
        return ans;
    }
};