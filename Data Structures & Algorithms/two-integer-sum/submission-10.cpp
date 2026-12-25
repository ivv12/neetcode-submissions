class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
       vector<int> res(2);
       unordered_map<int,int> ind;
       for (int i=0;i<nums.size();i++)
       {
            int rem=target-nums[i];
            if (ind.find(rem)!=ind.end())
            {
                res[0]=ind[rem];
                res[1]=i;
                break;
            }
            ind[nums[i]]=i;
       }

       return res;
    }
};
