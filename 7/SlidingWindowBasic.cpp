#include <iostream>
#include <vector>
using namespace std; 

int longestSubArrayWithSumAtMostS(vector<int>& arr, int s){

    int l = 0; // included in the window
    int r = 1; // not included yet, r-1 is included in the window 
    int instantSum = arr[l]; 
    int longestSubArray = 0; // as of now 

    while(r < arr.size()){

        if(instantSum <= s){
            longestSubArray = max(longestSubArray, (r-1) - (l) + 1); 
            instantSum += arr[r]; 
            r++; 
        }
        else{
            // excluding l 
            instantSum -= arr[l]; 
            l++; 
        }
    }

    if(instantSum <= s) longestSubArray = max(longestSubArray, (r-1) - (l) + 1); 

    return longestSubArray; 
}

int main(){

    vector<int> arr = {1,4,2,5,2,6}; 
    int s = 8; 

    cout << longestSubArrayWithSumAtMostS(arr, s) << endl; 

    return 0; 
}