#include <iostream>
#include <vector>
using namespace std;

class Solution{
    // arr a -> n elements
    // {-1, 0, 1}
    // ai = ai + 1
    int numberOfOperations(vector<int> &arr){
        int n = arr.size();
        int count = 0;
        int count1 = 0;
        int count2 = 0;
        for (int i=0; i<n; i++){
            if (arr[i]==-1) count++;
            else if (arr[i]==0)
            {
                count1+=1;
            }   
        }

        if(count%2==0) return count1;
        else {
            count2 = 2;
        }

        return count1+count2;
    }
};