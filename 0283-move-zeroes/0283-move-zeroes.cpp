class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int n = nums.size();
        if(n==1) return;

        int i=0;
        while(i<n && nums[i]!=0) i++;
        if(i==n) return;

        int cntZero = 1, j=i+1;
        while(i<n && j<n){
            if(nums[j]==0){
                cntZero++;
                j++;
            }
            else{
                nums[i++]=nums[j++];
            }
        }

        for(int k = n-cntZero;k<n;k++) nums[k]=0;

        return;

    }
};