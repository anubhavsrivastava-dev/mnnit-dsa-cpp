/*
 * Problem: 51. N-Queens (LeetCode - Hard)
 * Link: https://leetcode.com/problems/n-queens/
 * Topic: Recursion / Backtracking
 *
 * Approach:
 * - Place queens row by row (or column by column).
 * - Check column and diagonal safety before each placement; if safe,
 *   place the queen, recurse to the next step, and backtrack after returning.
 *
 * Time Complexity: O(N!)
 * Space Complexity: O(N^2)  [board storage + recursion stack]
 */
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    void solve(int row, int n, vector<string>& board, vector<vector<string>>& ans,
               vector<int>& colUsed, vector<int>& diag1, vector<int>& diag2) {
        // Base case: all n queens are placed
        if (row == n) {
            ans.push_back(board);
            return;
        }

        for (int col = 0; col < n; col++) {
            // Check if col and both diagonals are safe or not
            if (colUsed[col] == 0 && diag1[row - col + n - 1] == 0 && diag2[row + col] == 0) {
                
                // place the queen and mark it as 1 to block it
                board[row][col] = 'Q';
                colUsed[col] = 1;
                diag1[row - col + n - 1] = 1;
                diag2[row + col] = 1;

                
                solve(row + 1, n, board, ans, colUsed, diag1, diag2);

                // Backtracking for next possibility
                board[row][col] = '.';
                colUsed[col] = 0;
                diag1[row - col + n - 1] = 0;
                diag2[row + col] = 0;
            }
        }
    }

    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>> ans;
        vector<string> board(n, string(n, '.'));
        vector<int> colUsed(n, 0);
        vector<int> diag1(2 * n - 1, 0); // '\' diagonal: row - col + n - 1
        vector<int> diag2(2 * n - 1, 0); // '/' diagonal: row + col

        solve(0, n, board, ans, colUsed, diag1, diag2);
        return ans;
    }
};