#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
using ll = long long;

bool isOdd(int n){
    if(n % 2 == 0) return false; 
    return true; 
}

vector<pair<int,int>> getValidSubarrays(vector<int>& arr){
    vector<pair<int,int>> validSubArrays; 
    int ind = 0; 
    while(ind < arr.size()){
        int startInd = ind; 
        int endInd = ind+1; 
        while(endInd < arr.size() && (isOdd(arr[endInd]) ^ isOdd(arr[endInd-1]))){
            endInd++; 
        }
        ind = endInd; 
        if((endInd-1) - startInd + 1 > 1){
            validSubArrays.push_back({startInd, endInd-1}); 
        }
    }
    return validSubArrays; 
}

void shaveNegativesFromEnds(vector<pair<int,int>>& validSubarrays, vector<int>& arr){

    for(int i = 0; i < validSubarrays.size(); i++){
        int l = validSubarrays[i].first; 
        int r = validSubarrays[i].second; 
        int ind = l; 
        while(ind <= r && arr[ind] <= 0) ind++; 
        l = ind; 
        validSubarrays[i].first = l; 
        ind = r; 
        while(ind >= l && arr[ind] <= 0) ind--; 
        r = ind; 
        validSubarrays[i].second = r; 
    }
}

int shavingNegativeParts(vector<pair<int,int>>& validSubarrays, vector<int>& arr, vector<int>& prefixSum){
    int maxSum = -10000; 
    for(int i = 0; i < validSubarrays.size(); i++){
        int l = validSubarrays[i].first; 
        int r = validSubarrays[i].second; 

        // cout << "Pair: {" << l << ", " << r << "}" << endl; 

        int negContributionL = -2;  
        int negContributionR = -2;  

        for(int i = r; i >= l; i--){
            if(prefixSum[i] - ((l-1 >= 0) ? prefixSum[l-1] : 0) <= 0){
                negContributionL = i; // [l..negContributionL] has negative sum  
                break; 
            }
        }

        if(negContributionL != -2) l = negContributionL; 

        for(int i = l; i <= r; i++){
            if(prefixSum[r] - ((i-1>=0) ? prefixSum[i-1] : 0) <= 0){
                negContributionR = i; // [negContributionR ... r] has negative sum 
                break; 
            }
        }

        if(negContributionR != -2) r = negContributionR; 

        // cout << "Actual Pairs: {" << l << ", " << r << "}" << endl; 

        if(l <= r){
            maxSum = max(maxSum, prefixSum[r] - ((l-1 >= 0) ? prefixSum[l-1] : 0)); 
        }

    }

    return maxSum; 
}

int main(){

    int t;
    freopen("input.txt", "r", stdin);
    cin >> t;
    /*
    while(t--){
        int n; 
        cin >> n; 

        vector<int> arr(n); 
        vector<int> prefixSum(n); 
        int maxElem = -100000; 
        for(int i = 0; i < n; i++){
            cin >> arr[i]; 
            maxElem = max(maxElem, arr[i]); 
            prefixSum[i] = arr[i]; 
            if(i >= 1) prefixSum[i] += prefixSum[i-1]; 
        } 


        vector<pair<int,int>> validSubarrays = getValidSubarrays(arr); 
        shaveNegativesFromEnds(validSubarrays, arr); 

        
        int answer = max(shavingNegativeParts(validSubarrays, arr, prefixSum), maxElem); 
        
        cout << answer << endl; 

    }
    */

    // using Kadane's algorithm 

    while(t--){
        int n;
        cin >> n ;

        int lastNum = -10000; 
        int maxSum = -10000; 
        int instantSum = 0; 
        
        for(int i = 0; i < n; i++){
            int elem; 
            cin >> elem; 
            if(lastNum!=-10000){
                if(isOdd(lastNum) ^ isOdd(elem)){
                    instantSum += elem; 
                }   
                else{
                    instantSum = elem; 
                }
            }
            else{
                instantSum += elem; 
            }
            maxSum = max(maxSum, instantSum); 
            if(instantSum <= 0){
                // resetting
                instantSum = 0; 
            }
            lastNum = elem; 
        }

        cout << maxSum << endl; 
    }

    return 0;
}