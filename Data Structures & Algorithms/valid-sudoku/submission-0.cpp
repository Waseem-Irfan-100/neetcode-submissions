class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        unordered_set <char> vertical[9] , horizontal[9], cube[9];  //need to fill?
        for(int i = 0 ; i < 9 ; i++)
        {
            for(int j = 0 ; j < 9 ; j++)
            {
                char val = board[i][j];
                if(val=='.')
                {
                    continue;
                } 
                //take that charecter //check there or not //fill if not there
                int box = (i/3)*3 + (j/3);

                if (vertical[i].count(val) || 
                    horizontal[j].count(val) || 
                    cube[box].count(val) )
                {
                    return false;
                }
                vertical[i].insert(val);
                horizontal[j].insert(val);
                cube[box].insert(val);
            }
        }
        return true;
    }
};
