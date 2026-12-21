
class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        vector<int>count;
        sort(nums.begin(), nums.end());
        for(int i=0;i<nums.size()-1;i++)
        {
            if(nums[i]==nums[i+1])
            {
                count.push_back(nums[i]);
                int n=nums.size();
                int sum=std::accumulate(nums.begin(),nums.end(),0);
                int exp=n*(n+1)/2;
                count.push_back(exp-(sum-nums[i]));
            }
        }
        return count;
    }
};