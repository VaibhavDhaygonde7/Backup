#include <iostream>
using namespace std; 

pair<int, int> getAB(int x, int y){
    if((x+y) % 2 != 0) return {-1,-1}; 
    int a, b; 

    // there are three cases: 
    /*
    i) a<x, b<y.... a + b = (x+y)/2
    ii) a >=x, b<y.. a=x, b = (y-x)/2
    iii) a < x, b>y...b=y, a = (x-y)/2; 
    iv) a > x, b>y... a+b = 3(x+y)/2 and a+b=(x+y)/2...this is possible only if x+y = 0 and a=0, b=0
    */

    if(x==0 && y==0){
        a = 0; 
        b = 0; 
        return {a,b}; 
    }
    // if a<x, b<y
    int instantA = x; 
    int instantB = ((y-x)/2); 
    if(instantB <= y && instantB >= 0) return {instantA, instantB}; 
    instantB = y; 
    instantA = ((x-y)/2); 
    if(instantA <= x && instantA >= 0) return {instantA, instantB}; 

    return {-1, -1}; 
}

int main(){

    int t; 
    cin>>t; 

    while(t--){
        int x, y; 
        cin >> x >> y; 
        pair<int,int> answers = getAB(x,y); 

        cout << answers.first << " " << answers.second << endl; 
    }


    return 0; 
}