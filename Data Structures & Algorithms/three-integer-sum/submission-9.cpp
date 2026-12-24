class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        
        sort(nums.begin(),nums.end());
        vector<vector<int>> res ;

        for(int i = 0 ; i < nums.size() ; i++)
        {
            // Since the array is sorted, if nums[i] is positive,
            // the next elements will also be positive.
            // So their sum can never be zero.
         
         if(nums[i] > 0)
         break ;

         // Skip duplicate first elements to avoid duplicate triplets

         if(i > 0 && nums[i] == nums[i-1])
         continue ;
         
         int l = i + 1 ;
         int r = nums.size() - 1 ;

         while(l < r)
         {
            int sum = nums[i] + nums[l] + nums[r];

            if(sum > 0)
            {
                r -- ;
            }

            else if(sum < 0)
            {
                l ++ ;
            }

            else {
                res.push_back({nums[i],nums[l],nums[r]}) ;
                l ++ ;
                r -- ;
              
              // Skip duplicate left-side elements
              // to avoid storing the same triplet again
                while(l < r && nums[l-1] == nums[l])
                    {
                         l ++ ;
                    }
            }
         }


        }

        return res ;
    }
};
