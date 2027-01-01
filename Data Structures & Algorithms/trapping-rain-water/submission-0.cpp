class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();
        vector<int> prefix(n), postfix(n);

        int maxPrefix = 0, maxPostfix = 0;
        for(int i=0; i<n; ++i) {
            prefix[i] = maxPrefix;
            postfix[n-i-1] = maxPostfix;

            if(height[i] > maxPrefix)
                maxPrefix = height[i];
            if(height[n-i-1] > maxPostfix)
                maxPostfix = height[n-i-1];
        }

        int water = 0;
        for(int i=0; i<n; ++i) {
            int w = min(prefix[i], postfix[i]) - height[i];

            if(w > 0)
                water += w;
        }

        return water;
    }
};
