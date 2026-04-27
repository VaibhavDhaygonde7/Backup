#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
using ll = long long;

pair<int,int> largestNSecondLargestElem(vector<int>& arr){
    int largestElem = arr[0]; 
    int secondLargestElem = -1; 

    for(int i = 1; i < arr.size(); i++){
        if(arr[i] >= largestElem){
            secondLargestElem = largestElem; 
            largestElem = arr[i]; 
        }
        else{
            secondLargestElem = max(secondLargestElem, arr[i]); 
        }
    }

    return {largestElem, secondLargestElem}; 
}

int main(){


    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    int t;
    cin >> t;

    while(t--){
        int n; 
        cin >> n; 
        vector<int> arr(n); 
        for(int i = 0; i < n; i++){
            cin >> arr[i]; 
        }

        pair<int,int> p = largestNSecondLargestElem(arr); 

        for(int i = 0; i < arr.size(); i++){
            if(arr[i] != p.first){
                cout << arr[i] - p.first << " " ; 
            }
            else{
                cout << arr[i] - p.second << " "; 
            }
        }
        cout << endl; 
    }

    return 0;
}