/*
 * Problem: 37. Sudoku Solver (LeetCode - Hard)
 * Link: https://leetcode.com/problems/sudoku-solver/
 * Topic: Recursion / Backtracking
 *
 * Approach 1 (Single-pass candidate filter):(my first submission solution)
 * - Pre-collect all empty cells ('.') into a vector of pairs.
 * - On each recursive call, scan the current row, column, and 3x3 box once
 *   to filter valid digits using a boolean vector, then try and backtrack.
 */
#include <bits/stdc++.h>
using namespace std;
 class Solution {
public:
bool solve(vector<vector<char>>&board,vector<pair<int,int>>&p,int count,int rows,int cols,int index)
{
     if(index==count)
    {
        return true;
    }
    vector<bool>nums(10,true);
    nums[0]=false;
   
    int r=p[index].first;int c=p[index].second;
    char current=board[r][c];
    for(int i=0;i<cols;i++)
    {  if(board[r][i]!='.')
        nums[board[r][i]-'0']=false;
    }
     for(int i=0;i<rows;i++)
    {  if(board[i][c]!='.')
        nums[board[i][c]-'0']=false;
    }
    int rowstart=(r/3)*3;
    int colstart=(c/3)*3;
    for(int i=rowstart;i<rowstart+3;i++)
    {
         for(int j=colstart;j<colstart+3;j++)
         {
            if(board[i][j]!='.')
            {
                nums[board[i][j]-'0']=false;
            }
         }

    }
    for(int i=0;i<10;i++)
    {
        if(nums[i]==true)
        {
           board[r][c]=i+'0';
if(solve(board,p,count,rows,cols,index+1))
return true;
board[r][c]='.';
        }
    }
return false;
}






    void solveSudoku(vector<vector<char>>& board) {
        int count=0;
        vector<pair<int,int>>p;
        int rows=board.size();
        int cols=board[0].size();
        for(int r=0;r<rows;r++)
        {
            for(int c=0;c<cols;c++)
            {
                if(board[r][c]=='.')
                {
                    p.push_back({r,c});
                    count++;
                }
            }
        }
solve(board,p,count,rows,cols,0);

    }
};
 /*
 * Approach 2 (Optimized O(1) hash arrays - optional):
 * - Track used digits in rows[9][10], cols[9][10], and boxes[9][10] for
 *   O(1) validity checks.
 *
 * Time Complexity: O(9^E)   [E = number of empty cells, pruned in practice]
 * Space Complexity: O(E)    [empty cells vector + recursion stack]*/
class Solution {
    bool rows[9][10] = {false};
    bool cols[9][10] = {false};
    bool boxes[9][10] = {false};

    bool solve(vector<vector<char>>& board, vector<pair<int, int>>& p, int index) {
        if (index == p.size()) return true;

        int r = p[index].first;
        int c = p[index].second;
        int b = (r / 3) * 3 + (c / 3);

        for (int d = 1; d <= 9; d++) {
            if (!rows[r][d] && !cols[c][d] && !boxes[b][d]) {
                board[r][c] = d + '0';
                rows[r][d] = cols[c][d] = boxes[b][d] = true;

                if (solve(board, p, index + 1)) return true;

                // backtrack
                board[r][c] = '.';
                rows[r][d] = cols[c][d] = boxes[b][d] = false;
            }
        }
        return false;
    }

public:
    void solveSudoku(vector<vector<char>>& board) {
        vector<pair<int, int>> p;

        for (int r = 0; r < 9; r++) {
            for (int c = 0; c < 9; c++) {
                if (board[r][c] == '.') {
                    p.push_back({r, c});
                } else {
                    int d = board[r][c] - '0';
                    int b = (r / 3) * 3 + (c / 3);
                    rows[r][d] = cols[c][d] = boxes[b][d] = true;
                }
            }
        }

        solve(board, p, 0);
    }
};