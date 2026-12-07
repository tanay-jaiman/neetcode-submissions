class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int longest = 0;
        if (nums.size() == 0) return longest;

        // Create and Populate a priority queue
        priority_queue<int, vector<int>, greater<int>> pq;
        for (const int num : nums) pq.push(num);

        int current = 1;
        int last_num = pq.top();
        pq.pop();
        while (!pq.empty()) {
            int next_num = pq.top();

            if (next_num == last_num + 1) {
                current += 1;
                if (current > longest) longest = current;
            }

            else if (next_num == last_num) {
                last_num = next_num;
                pq.pop();
                continue;
            }

            else current = 1;

            last_num = next_num;
            pq.pop();
        }

        if (current > longest) return current;

        return longest;
    }
};
