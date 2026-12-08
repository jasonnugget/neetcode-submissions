class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        // idea: find the highest number, then add the index to seen
        sort(people.begin(), people.end());
        int l = 0;
        int r = people.size() - 1;
        int res = 0;
        int remaining;

        while (l <= r) {
            remaining = limit - people[r--];
            res++;

            if (l <= r && remaining >= people[l]) {
                l++;
            }
        }

        return res;

    }
};