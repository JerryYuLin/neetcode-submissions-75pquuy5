class Solution {
public:
    vector<int> sortArray(vector<int>& nums) {
        int right = nums.size() - 1;
        quickSort(nums, 0, right);

        return nums;
    }

    void quickSort(vector<int>& nums, int left, int right) {
        if (left >= right)
            return;

        int pivot = partition(nums, left, right);

        quickSort(nums, left, pivot-1);
        quickSort(nums, pivot+1, right);
    }

    int partition(vector<int>& nums, int left, int right) {
        int randidx = left + rand()%(right - left + 1);
        swap(nums[randidx], nums[right]);

        int pivot = nums[right];
        int i = left;

        for(int j=left; j<right; j++) {
            if(nums[j] < pivot) {
                swap(nums[i], nums[j]);
                i++;
            }
        }

        swap(nums[i], nums[right]);

        return i;
    }
};