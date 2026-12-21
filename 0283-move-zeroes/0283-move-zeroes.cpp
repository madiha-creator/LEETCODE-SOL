class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int pos=0;
        int zeros=0;
        for(int i=0;i<nums.size();i++)
        {
            if(nums[i]==0)
            {
                zeros++;;
            }
            else
            {
                nums[pos]=nums[i];
                pos++;
            }
        }
        for (int i = 0; i < zeros; i++) {
            nums[pos]=0;
            pos++;
        }
    }
};