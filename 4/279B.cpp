#include <iostream>
#include <vector>
using namespace std;
using ll = long long; 
/*
The elements of the array cannot be negative as time required to read a book cannot be negative.

The condition is about inequality as sub(l ... r) <= k

Yes the window behaves monotonically if I move the pointers, if I shift l the time decreases, if I shift r the time increases.

Taking of all this into consideration, I have decided to use two pointer approach.
*/

// okay so at all time sub(l...r) should be smaller than or equal to k. If there's a point where it exceeds k, then we should decrease the time by incrementing the left pointer.

int maxBooks(vector<int>& arr, ll t){
    int answer = 0; 
    ll instantSum = 0; 
    int l = 0; 
    int r = 1; // not included yet 
    instantSum = arr[l]; 

    while(r < arr.size()){
        if(instantSum <= t){
            answer = max(answer, (r-1) - l + 1); // I know we can cancel the 1
            // cout << l << " " << r << endl; 
            instantSum += arr[r]; 
            r++; 
        }
        else{
            instantSum -= arr[l]; 
            l++; 
        }
    }

    if(instantSum <= t) answer = max(answer, (r-1)-l+1); 

    return answer; 
}

int main(){


    ll n, t; 
    cin >> n >> t; 
    vector<int> arr(n); 
    for(int i = 0; i < arr.size(); i++) cin >> arr[i]; 

    cout << maxBooks(arr, t) << endl; 


    return 0; 
}