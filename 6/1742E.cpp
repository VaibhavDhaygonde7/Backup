#include <iostream>
#include <vector>
using namespace std; 
using ll = long long; 

int indexOfLastSmallestGreatestElem(vector<ll>& instantMax, ll elem){
    if(instantMax[0] > elem) return -1; 
    int low = 0; 
    int high = instantMax.size() - 1; 

    while(low <= high){
        int mid = (low + high)/2; 

        if(instantMax[mid] <= elem){
            low = mid+1; 
        }
        else{
            high = mid-1; 
        }
    }
    return low - 1; 
}

int main(){

    int t; 
    cin >> t; 

    while(t--){
        int n, q; 
        cin >> n >> q; 

        vector<ll> arr(n); 
        vector<ll> prefixSum(n); 
        vector<ll> instantMax(n); 

        vector<ll> k(q); 

        cin >> arr[0]; 
        prefixSum[0] = arr[0]; 
        instantMax[0] = arr[0]; 

        for(int i = 1; i < n; i++){
            cin >> arr[i]; 
            prefixSum[i] = arr[i] + prefixSum[i-1]; 
            instantMax[i] = max(instantMax[i-1], arr[i]); 
        }

        for(int i = 0; i < q; i++){
            cin>> k[i]; 
        }

        for(int i = 0; i < q; i++){

            int ind = indexOfLastSmallestGreatestElem(instantMax, k[i]); 

            if(ind == -1){
                cout << 0 << " "; 
            }
            else{
                cout << prefixSum[ind] << " " ;
            }
        }

        cout << endl ;

    }


    return 0; 
}