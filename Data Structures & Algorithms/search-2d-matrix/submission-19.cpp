class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        
        int rows = matrix.size();
        int cols = matrix[0].size();

        int top = 0 ;
        int bot = rows - 1 ;

        while(top <= bot)
        {
            int row = (top + bot)/ 2 ;

            // Target is greater than the last element of this row.
            // So, search in the lower rows.

            if(target > matrix[row][cols - 1 ])
            {
                top = row + 1 ;
            }

             // Target is smaller than the first element of this row.
            // So, search in the upper rows.

            else if(target < matrix[row][0])
            {
                bot = row - 1 ;
            }

            else {
                break ;
            }
        }

        if(!(top <= bot))
        return false ;

         // Get the row in which the target might exist

         int row = (top + bot)/2 ;
        int l = 0 ;
        int r = cols - 1 ;

        while(l <= r)
        {
            // Find the middle column
            int m = (l + r)/ 2 ;

            if(target > matrix[row][m])
            {
                l = m + 1 ;
            }

            else if(target < matrix[row][m])
            {
              r = m - 1 ;
            }

            else {
                return true ;
            }
        }

        return false ;
        
    }
};
