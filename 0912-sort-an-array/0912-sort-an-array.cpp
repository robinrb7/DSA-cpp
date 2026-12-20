class Solution {
private:

    void mergeSort(vector<int>& nums, int low, int mid, int high){
        vector<int> arr1,arr2;

        for(int i=low;i<=mid;i++) arr1.push_back(nums[i]);
        for(int i=mid+1;i<=high;i++) arr2.push_back(nums[i]);

        int i=0,j=0;
        vector<int> res;
        while(i<mid-low+1 && j<high-mid){
            if(arr1[i]<=arr2[j]){
                res.push_back(arr1[i]);
                i++;
            } 

            else{
                res.push_back(arr2[j]);
                j++;
            }
        }

        while(i<mid-low+1) res.push_back(arr1[i++]);
        while(j<high-mid) res.push_back(arr2[j++]);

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