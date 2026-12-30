class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        vector<int> ans;
        unordered_map<int, int> freq;
        int threshold = nums.size()/3 + 1;

        for(int num:nums) {
            freq[num]++;

            if(freq[num] == threshold)
                ans.push_back(num);
        }

        return ans;
    }
};