#include <bits/stdc++.h>
using namespace std;

int minSwapsToGroup(string &s) {
    int n = s.length();
    int totalA = count(s.begin(), s.end(), 'a');
    int totalB = n - totalA;

    if (totalA == 0 || totalB == 0) return 0; // already grouped

    // Minimum swaps for 'a' block
    int swapsA = INT_MAX;
    int bCount = 0;

    // Initial window
    for (int i = 0; i < totalA; i++) {
        if (s[i] == 'b') bCount++;
    }
    swapsA = min(swapsA, bCount);

    for (int i = totalA; i < n; i++) {
        if (s[i - totalA] == 'b') bCount--;
        if (s[i] == 'b') bCount++;
        swapsA = min(swapsA, bCount);
    }

    // Minimum swaps for 'b' block
    int swapsB = INT_MAX;
    int aCount = 0;
    for (int i = 0; i < totalB; i++) {
        if (s[i] == 'a') aCount++;
    }
    swapsB = min(swapsB, aCount);

    for (int i = totalB; i < n; i++) {
        if (s[i - totalB] == 'a') aCount--;
        if (s[i] == 'a') aCount++;
        swapsB = min(swapsB, aCount);
    }

    return min(swapsA, swapsB);
}