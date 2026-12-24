/*
 * Problem: 79. Word Search (LeetCode - Medium)
 * Link: https://leetcode.com/problems/word-search/
 * Topic: Recursion / Backtracking (DFS on Grid)
 * Approach:
 * - Start DFS from every cell in the grid where board[i][j] == word[0].
 * - Explore all 4 directions (up, down, left, right), temporarily mark
 *   the current cell as visited, and restore it while backtracking.
 *
 * Time Complexity: O(M * N * 4^L)  [M*N = grid size, L = word length]
 * Space Complexity: O(L)           [recursion stack depth]
 */
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
bool ws(vector<vector<char>>& board, string& word,int r,int c,int index)
{

if(index==word.size())//required word is found
return true;
 
if(r<0 || c<0 || r==board.size() || c== board[0].size() || board[r][c]!= word[index])//checking the edge cases and whether the letter is required letter or not
{
    return false;
} 
 char temp=board[r][c];
board[r][c]='#';//blocking it so that no repetition occurs
  bool found = ( ws( board,  word, r+1,c,index+1) ||
                 ws( board,  word, r-1, c, index+1) ||
                  ws( board, word, r, c+1, index+1) ||
                   ws( board,  word, r,c-1,index+1) );
   board[r][c]=temp;//unblocking for next possible case



return found;


}


    bool exist(vector<vector<char>>& board, string word) {
        int rows=board.size();
        int cols=board[0].size();
        bool p=false;
        for (int r=0;r<rows;r++)
        {
            for(int c=0;c<cols;c++ )
            {
                if(board[r][c]==word[0])
                {
                   p=  ws(board,word, r, c,0);
                   if(p==true)
                   return true;
                }
            }
        }
        return p;
    }
};