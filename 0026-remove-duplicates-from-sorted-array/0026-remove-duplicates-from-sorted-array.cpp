class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int uniq(0), curr(0);

        while(curr <= nums.size()-1){
            if(nums[curr] == nums[uniq]) curr++;
            else {
                nums[uniq+1] = nums[curr];
                curr++;
                uniq++;
            }
        }

        return uniq+1;
    }
};