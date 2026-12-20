class Solution {
private:

    void mergeSort(vector<int>& nums, int low, int mid, int high){
    
        int i=low,j=mid+1;
        vector<int> res;
        while(i<=mid && j<=high){
            if(nums[i]<=nums[j]){
                res.push_back(nums[i]);
                i++;
            } 

            else{
                res.push_back(nums[j]);
                j++;
            }
        }

        while(i<=mid) res.push_back(nums[i++]);
        while(j<=high) res.push_back(nums[j++]);

        for(int i=low;i<=high;i++) nums[i] = res[i-low];
    }

    void merge(vector<int>& nums, int low, int high){
        if(low>=high) return;

        int mid = low + (high-low)/2;
        merge(nums,low,mid);
        merge(nums,mid+1,high);

        mergeSort(nums,low,mid,high);
    }
public:
    vector<int> sortArray(vector<int>& nums) {
        int n = nums.size();
        if(n==1) return nums;

        merge(nums,0,n-1);
        
        return nums;
    }
};