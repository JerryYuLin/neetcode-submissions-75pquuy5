class Solution {
public:
    vector<int> sortArray(vector<int>& nums) {
        quickSort(nums, 0, nums.size()-1);

        return nums;
    }
    
    void quickSort(vector<int>& nums, int left, int right) {
        if (left >= right)
            return;

        int pivotIdx = partition(nums, left, right);

        quickSort(nums, left, pivotIdx - 1);
        quickSort(nums, pivotIdx + 1, right);
    }

    int partition(vector<int>& nums, int left, int right) {
        int randIdx = left + rand()%(right - left + 1);
        swap(nums[randIdx], nums[right]);

        int pivot = nums[right];
        int i = left;

        for(int j=left; j<right; ++j) {
            if (nums[j] < pivot) {
                swap(nums[i], nums[j]);
                ++i;
            }
        }

        swap(nums[i], nums[right]);

        return i;
    }
};