class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        
        int n = nums.size();
        vector<int> output(n-k+1);
        deque<int>q ;
        int l = 0 ;
        int r = 0 ;

        while(r < n)
        {
            while(q.empty() != true && nums[q.back()] < nums[r])
            {
                q.pop_back();

            }

            q.push_back(r);

            // Remove the index from the front if it is outside
            // the boundaries of the current sliding window

            if(l > q.front())
            {
                q.pop_front();
            }

            // Check if the current window has reached size k
            // (r + 1 represents the number of elements seen so far)

            if(r + 1 >= k)
            {
                output[l] = nums[q.front()];
                l ++ ;
            }

           r ++ ;
        }

        return output ;

    }
};
