#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;

class Solution {
public:
    int minOperationsToMEX(vector<int> &arr, int k) {
        int n = arr.size();

        if (k == 0) {
            int cnt0 = 0;
            for (int x : arr) {
                if (x == 0) cnt0++;
            }
            return cnt0; 
        }

        unordered_set<int> s(arr.begin(), arr.end());

        int cntK = 0;
        for (int x : arr) {
            if (x == k) cntK++;
        }

        return cntK;
    }
};

int main() {
    vector<int> arr = {0, 1, 5, 4, 4, 7, 3};
    int k = 4;

    Solution s;
    cout << s.minOperationsToMEX(arr, k) << endl; 
    return 0;
}
