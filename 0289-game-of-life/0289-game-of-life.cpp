class Solution {
public:
    bool isValid(int i, int j, int n, int m) {
        return i >= 0 && i < n && j >= 0 && j < m;
    }
    void gameOfLife(vector<vector<int>>& board) {
        int n = board.size();
        int m = board[0].size();

        for(int row=0;row<n;row++) {
            for(int col=0;col<m;col++) {

                if((board[row][col] & 1) == 0) {
                    int live_cells = 0;

                    for(int i=row-1;i<=row+1;i++) {
                        for(int j=col-1;j<=col+1;j++) {
                            if(i == row && j == col) continue;
                            if(isValid(i, j, n, m) &&
                                (board[i][j] & 1 == 1)) {
                                    live_cells++;
                            }
                        }
                    }

                    if(live_cells == 3) {
                        board[row][col] = board[row][col] | 2;
                    }
                }
                else {
                    int live_cells = 0;

                    for(int i=row-1;i<=row+1;i++) {
                        for(int j=col-1;j<=col+1;j++) {
                            if(i == row && j == col) continue;
                            if(isValid(i, j, n, m) &&
                                (board[i][j] & 1 == 1)) {
                                    live_cells++;
                            }
                        }
                    }

                    if(live_cells == 2 || live_cells == 3) {
                        board[row][col] = board[row][col] | 2;
                    }
                }
            }
        }

        for(int row=0;row<n;row++) {
            for(int col=0;col<m;col++) {
                board[row][col] = board[row][col] >> 1;
            }
        }
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna