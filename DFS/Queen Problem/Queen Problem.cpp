#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

bool ISsafe(int row, int col, vector<int>& board) {
    for (int i = 0; i < row; i++) {
        if (board[i] == col) return false;
        if (abs(i - row) == abs(board[i] - col)) return false;
    }
    return true;
}

void backtrack(int row, int n, vector<int>& board, vector<vector<int>>& solutions) {
    if (row == n) {
        solutions.push_back(board);
        return;
    }

    for (int col = 0; col < n; col++) {
        if (ISsafe(row, col, board)) {
            board[row] = col;
            backtrack(row + 1, n, board, solutions);
        }
    }
}

vector<vector<int>> Queen(int n) {
    vector<vector<int>> Solutions;
    vector<int> board(n);
    backtrack(0, n, board, Solutions);
    return Solutions;
}

int main() {
    int n = 4;
    vector<vector<int>> solutions = Queen(n);

    for (auto& sol : solutions) {
        for (int col : sol) cout << col << " ";
        cout << endl;
    }
    return 0;
}