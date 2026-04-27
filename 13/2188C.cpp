#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
using ll = long long;

/*
okay so I'll prove why my method is correct.
for element ai, what is the maximum mobility it can have?
Either swap it with maxElem or minElem. That is the max mobility it can have. 
So we will reserve maxElem and minElem as buffer elements and these will be the last elements that will be sorted. Now it is obvious that mobility of any element lying between is smaller than maxElem - minElem.

Let's say 1 is not in it's correct place. So we can say that some other element is in 1's place, say 5 so we wish to swap 1, 5. But we won't swap them directly. We will first replace either maxElem or minElem with 5 (which makes 5 most mobile). Now we will check if maxElem or minElem makes 1 most mobile hence the maxElem or minElem. (remember I've mentioned that maxElem and minElem can be used interchangeably because these element make each other the most mobile). Hence now that we have understood that buffer make things better, because we find the best possible mobility for each element.

k = minimum of best mobility of all elements!

We will not touch the elements which are already in their correct place because we don't have to, unless that element is one of the buffer elem (max or min).
Why this step is necessary?

Consider the following test-case: 
3,2,1
1,2,3 --> expected

If we find max mobility of 2 and consider it in the answer, then it is simply misleading because we don't have to re-arrange 2.
Hence maxMobility of 1 = 2, of 3 = 2
k = min(2,2) = 2 

*/

// thank you - repovive!

bool isSorted(vector<ll>& arr, vector<ll>& sorted_arr){
    for(int i = 0; i < arr.size(); i++){
        if(arr[i] != sorted_arr[i]) return false; 
    }
    return true; 
}

int main(){

    int t;
    freopen("input.txt", "r", stdin);
    cin >> t;

    while(t--){
        int n; 
        cin >> n; 
        vector<ll> arr(n); 
        vector<ll> sorted_arr(n); 

        cin >> arr[0]; 
        ll minElem = arr[0]; 
        ll maxElem = arr[0]; 

        for(int i = 1; i < n; i++){
            cin >> arr[i]; 
            minElem = min(minElem, arr[i]); 
            maxElem = max(maxElem, arr[i]); 
        }

        for(int i = 0; i < arr.size(); i++){
            sorted_arr[i] = arr[i]; 
        }

        sort(sorted_arr.begin(), sorted_arr.end()); 

        if(isSorted(arr, sorted_arr)){
            cout << -1 << endl; 
            continue;
        }

        ll answer = -1; 

        for(int i = 0; i < arr.size(); i++){
            if(arr[i] == sorted_arr[i]) continue; 
            ll k = max(arr[i] - minElem, maxElem - arr[i]); 
            if(answer == -1) answer = k; 
            else answer = min(answer, k); 
        }

        cout << answer << endl; 
    }

    return 0;
}