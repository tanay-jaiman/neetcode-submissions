class Solution {
public:
    struct pair {
        int val;
        int occ;
    };

    vector<int> topKFrequent(vector<int>& nums, int k) {
        // Create and populate the hash map
        unordered_map<int, int> hash;
        for (const int num : nums) {
            if (hash.contains(num)) {
                hash[num] = hash[num] + 1;
            }

            else hash[num] = 1;
        }

        // // Check map
        // for (const auto p : hash) printf("%d : %d\n", p.first, p.second);

        // Create a priority queue 
        auto cmp = [](pair p1, pair p2) {return p1.occ < p2.occ;};
        priority_queue<pair, vector<pair>, decltype(cmp)> pq(cmp);
        for (const auto p : hash) {
            pair p_new = {p.first, p.second};
            pq.push(p_new);
        }

        // Create output list
        vector<int> output;
        while (k > 0) {
            output.push_back(pq.top().val);
            pq.pop();
            k--;
        }

        return output;
    }
};
