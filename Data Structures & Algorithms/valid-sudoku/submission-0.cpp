class Solution {
public:
    struct block {
        int row; 
        int col; 
        int q;
    };

    int find_quadrant(int row, int col) {
        if (row < 3)
            if (col < 3) return 1;
            else if (col < 6) return 2;
            else return 3;
        else if (row < 6)
            if (col < 3) return 4;
            else if (col < 6) return 5;
            else return 6;
        else 
            if (col < 3) return 7;
            else if (col < 6) return 8;
            else return 9;
    }

    block create_block(int row, int col) {
        return {row, col, find_quadrant(row, col)};
    }

    bool is_match(block b, vector<block> block_list) {
        for (const block bl : block_list) {
            if (b.row == bl.row) return true;
            if (b.col == bl.col) return true;
            if (b.q == bl.q) return true;
        }

        return false;
    }

    bool isValidSudoku(vector<vector<char>>& board) {
        // Create hash of num : block
        unordered_map<int, vector<block>> hash;

        for (int i = 0; i < board.size(); i++) {
            for (int j = 0; j < board[i].size(); j++) {
                if (board[i][j] == '.') continue;

                block b = create_block(i, j);

                if (hash.contains(board[i][j])) {
                    if (is_match(b, hash[board[i][j]])) return false;

                    hash[board[i][j]].push_back(b);
                }

                else {
                    hash[board[i][j]] = {b};
                }
            } 
        }

        return true;
    }
};
