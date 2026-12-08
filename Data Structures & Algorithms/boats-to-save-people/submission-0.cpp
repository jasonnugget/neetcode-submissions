class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        // idea: find the highest number, then add the index to seen
        unordered_set<int> seen;
        int res = 0;
        sort(people.begin(), people.end());

        while (seen.size() < people.size()) {
            int temp = limit;
            int peoples = 0;

            for (int i = people.size() - 1; i > -1; i--) {
                if (seen.contains(i)) {
                    continue;
                }

                if (temp == 0 || peoples == 2) {
                    break;
                }

                if (people[i] > temp) {
                    continue;
                }

                temp = temp - people[i];
                peoples++;
                seen.insert(i);
            }

            res++;            
        }

        return res;
    }
};