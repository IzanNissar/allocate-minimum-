#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isPossible(vector<int> &arr, int k, int maxPages) {
        int students = 1;
        long long pages = 0;

        for (int i = 0; i < arr.size(); i++) {
            if (arr[i] > maxPages) return false;

            if (pages + arr[i] > maxPages) {
                students++;
                pages = arr[i];
                if (students > k) return false;
            } else {
                pages += arr[i];
            }
        }
        return true;
    }

    int findPages(vector<int> &arr, int k) {
        int n = arr.size();
        if (k > n) return -1;

        int low = *max_element(arr.begin(), arr.end());
        int high = accumulate(arr.begin(), arr.end(), 0);
        int ans = -1;

        while (low <= high) {
            int mid = low + (high - low) / 2;

            if (isPossible(arr, k, mid)) {
                ans = mid;
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }
        return ans;
    }
};
