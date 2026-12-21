class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        vector<int>mylist;
        int i=0;
        int j=n;
        for(int k=0;k < n;k++)
        {
            mylist.push_back(nums[i]);
            mylist.push_back(nums[j]);
            i++;
            j++;
        }
        return mylist;

    }
};