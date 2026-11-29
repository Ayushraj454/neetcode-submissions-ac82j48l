class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        
        int n = nums.size();
        vector<int> ans ;

        unordered_map<int,int> mp ;

        for(int i = 0 ; i < n ; i++)
        {
            int result = target - nums[i];

            if(mp.find(result) != mp.end())
            {
                ans.push_back(mp[result]);
                  ans.push_back(i);
            }

            mp.insert({nums[i],i});
        }

        return ans ;
    }
};
