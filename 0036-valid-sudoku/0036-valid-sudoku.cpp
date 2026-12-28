class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        // check every row
        for(int i=0;i<9;i++) {
            unordered_map<int, int> rowMap;
            for(int j=0;j<9;j++) {
                if(board[i][j] != '.') {
                    rowMap[board[i][j]]++;
                }
                if(rowMap[board[i][j]] > 1) {
                    return false;
                }
            }
        }
        // check every column
        for(int j=0;j<9;j++) {
            unordered_map<int, int> colMap;
            for(int i=0;i<9;i++) {
                if(board[i][j] != '.') {
                    colMap[board[i][j]]++;
                }
                if(colMap[board[i][j]] > 1) {
                    return false;
                }
            }
        }
        // check every 3 * 3 sub-matrix
        for(int k=0;k<9;k++) {
            unordered_map<char, int> mpp;
            int startRow = (k / 3) * 3;
            int startCol = (k % 3) * 3;
            for(int i=startRow;i<startRow+3;i++) {
                for(int j=startCol;j<startCol+3;j++) {
                    if(board[i][j] != '.') {
                        mpp[board[i][j]]++;
                    }
                    if(mpp[board[i][j]] > 1) {
                        return false;
                    }
                }
            }
        }
        return true;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna