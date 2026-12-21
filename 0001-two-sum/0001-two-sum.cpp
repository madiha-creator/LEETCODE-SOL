    class Solution {
    public:
        vector<int> twoSum(vector<int>& nums, int target) {
            unordered_map<int,int>res;
            for(int i=0;i<nums.size();i++)
            {
                int curr=nums[i];
                int need=target - curr;
                if(res.find(need)!=res.end())
                {
                    return{res[need],i};
                }
                else
                {
                    res[curr]=i;
                }
            
            }
            return {};
        }
    };
   
   