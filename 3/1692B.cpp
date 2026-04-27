#include <iostream>
#include <vector>
#include <algorithm>
using namespace std; 

int longestArray(vector<int>& arr){
    // the given array arr is sorted 
    // if freq(elem) is odd, then by removing freq(elem) - 1 occurences of elem, we are preserving elem
    // if freq(elem) is even, we may think we cannot preserve this element as freq is even, but we shall first check if there is another element with even frequency, if there are two elements e1 and e2 with even frequency, then we can boil them down to 2 occurences of each, e1 and e2 and them simply eliminate one (e1, e2) pair. Hence we can preserve elements with even frequency, if we find it a partner with even frequency as well
    // hence we calculate elems with even frequency and if this number is even, hence each element will have a pair and if this number is odd then one element cannot be preserved

    int numOfEvenFrequencyElems = 0; 
    int totalDistinctElems = 0; 
    int ind = 0; 
    while(ind < arr.size()){
        int begInd = ind; 
        while(ind < arr.size() && arr[ind] == arr[begInd]){
            ind++; 
        }
        int endInd = ind; 
        totalDistinctElems++; 
        if(!((endInd-begInd) & 1)) numOfEvenFrequencyElems++;  
    }
    if(numOfEvenFrequencyElems & 1) return totalDistinctElems-1; 
    return totalDistinctElems; 
}

int main(){

    int t; 
    cin >> t; 

    while(t--){
        int n ; 
        cin >> n; 
        vector<int> arr(n); 
        for(int i = 0; i < arr.size(); i++){
            cin >> arr[i]; 
        }
        sort(arr.begin(), arr.end()); // easy to calculate frequency 

        cout << longestArray(arr) << endl; 

    }

    return 0; 
}