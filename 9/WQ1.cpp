#include <iostream>
#include <vector>
using namespace std; 

int longestContagiousSubArrWithSumAtMostK(vector<int>& arr, int s){
    int low = 0; // included in window 
    int high = 1; // not included, yet

    int sum = arr[low]; 
    int longest = -1; 

    while(high < arr.size()){
        if(sum <= s){
            if(longest == -1) longest = high-1 - low + 1; 
            else longest = max(longest, high-1 - low + 1); 
            sum+=arr[high]; 
            high++; 
        }
        else{
            sum -= arr[low]; 
            low++;  
        }
    }

    if(sum <= s) longest = max(longest, high-1 - low + 1); 

    return longest; 
}

int longestContagiousSubArrWithSumAtMostK2(vector<int>& arr, int s){
    int l = 0; 
    int r = 0; 
    int sum = 0; 
    int longest = 0; 

    while(r < arr.size()){
        
        sum += arr[r]; 
        r++; 

        while(sum > s){
            sum -= arr[l]; 
            l++; 
        }        

        longest = max(longest, r-1-l+1); 
    }

    return longest; 
}

int totalContagiousSubArrWithProdAtMostK(vector<int>& arr, int k){
    if(k <= 1) return 0; 
    int prod = 1; 
    int low = 0; 
    int high = 0; 

    int totalSubarrays = 0;  
    while(high < arr.size()){
        prod *= arr[high]; 
        high++; 

        while(prod >= k){
            prod /= arr[low];  
            low++; 
        }
        totalSubarrays += (high - 1 - low + 1); 
    }
    return totalSubarrays; 
}

int main(){

    vector<int> arr = {15,5,2,5,2,5,67,}; 

    cout << longestContagiousSubArrWithSumAtMostK(arr, 10) << endl; 

    return 0; 
}