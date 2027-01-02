class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
        int n = nums.size();

        unordered_map<int, int> mp;
        long long windowSum = 0;
        long long maxans = 0;

        for (int i = 0; i < k; i++) {
            windowSum += nums[i];
            mp[nums[i]]++;
        }

        if (mp.size() == k) {
            maxans = windowSum;
        }

        for (int j = k; j < n; j++) {

            windowSum += nums[j];
            mp[nums[j]]++;

            windowSum -= nums[j - k];
            mp[nums[j - k]]--;

            if (mp[nums[j - k]] == 0) {
                mp.erase(nums[j - k]);
            }

            if (mp.size() == k) {
                maxans = max(maxans, windowSum);
            }
        }

        return maxans;
    }
};