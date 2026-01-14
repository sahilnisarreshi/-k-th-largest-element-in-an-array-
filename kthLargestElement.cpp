#include<iostream>
#include<queue>
using namespace std ;
int main(){
    int arr[]={10,20,-4,5,18,24,1,-7,56};
    int k = 1;
    int n = sizeof(arr)/4;
    priority_queue<int, vector<int>,greater<int>> pq; // maxheap
    for(int i=0;i<n;i++){ //n times
        pq.push(arr[i]); // logk times
        if(pq.size()>k) pq.pop(); // logk times
    }
    cout<<"the 4th largest element is : ";
    cout<<pq.top();
    return 0;
} //  time complexity ---> O(nlogk)
// space complexity --->O(k)