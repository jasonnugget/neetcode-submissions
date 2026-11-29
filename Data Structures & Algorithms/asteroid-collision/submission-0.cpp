#include <stack>

class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        vector<int> st;

        for (int asteroid: asteroids) {
            bool alive = true;
            while (!st.empty() && asteroid < 0 && st.back() > 0 && alive) {
                if (st.back() == std::abs(asteroid)) {
                    st.pop_back();
                    alive = false;
                }

                else if (st.back() > std::abs(asteroid)) {
                    alive = false;
                }

                else {
                    st.pop_back();
                }
            }

            if (alive) {
                st.push_back(asteroid);
            }
        }


        return st;
    }
};