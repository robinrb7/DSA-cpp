class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int n = nums.size();
        if(n==1) return;

        int i=0;
        while(i<n && nums[i]!=0) i++;
        if(i==n) return;

        int j=i+1;
        while(j<n){
            if(nums[j]==0){
                j++;
                continue;
            }

            swap(nums[i++],nums[j++]);
        }

        return;

    }
};