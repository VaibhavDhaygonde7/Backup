#include <iostream>
#include <vector>
#include <algorithm>
#include <set>
using namespace std;
using ll = long long;

int main(){

    multiset<int> ms;   

    vector<int> arr = {5,1,3,3,7,1,1}; 

    for(int i = 0; i < arr.size(); i++){
        ms.insert(arr[i]); 
    }

    int minimumElem = *ms.begin(); 
    int maximumElem = *prev(ms.end()); 

    cout << "Maximum Elem: " << maximumElem << endl; 
    cout << "Minimum Elem: " << minimumElem << endl; 

    ms.erase(1); // erases all occurence of 1 
    auto it = ms.find(3); 
    if(it != ms.end()){
        ms.erase(it); // erases only one occurence of 3 
    }

    it = ms.lower_bound(3) ; // first >= 3
    if(it != ms.end()){
        cout << "First element greater than or equal to 3: " << *it << endl; 
    }

    it = ms.upper_bound(3); // first > 3 
    if(it != ms.end()){
        cout << "First element greater than 3: " << *it << endl; 
    }

    return 0;
}