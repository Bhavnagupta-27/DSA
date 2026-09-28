class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
      vector<int> result;
        unordered_set<int> hash;

        for (int x : nums1)
            hash.insert(x);

        for (int x : nums2) {
            if (hash.count(x)) {
                result.push_back(x);
                hash.erase(x);
            }
        }

        return result;

    }
};