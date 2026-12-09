#include<bits/stdc++.h>
using namespace std;
int a[90];

int bs_search(int a[], int n,int x){
    int low=0;
    int high=n-1;
   
    while(low<=high){ 
        int mid=low+(high-low)/2;
    if(a[mid]>x){
        high=mid-1;
    }
    else if(a[mid]<x) {
       low=mid+1;
    }
    else { return mid;}
    }    
  return -1;
}
int main(){
    int a[]={1,2,3,4,5,6};
    int n=sizeof(a)/sizeof(a[0]);
    int x;
    cout<<"enter x to find in array"<<endl ;
    cin>> x;
    // bs_search( a,n,x);
     int result = bs_search(a, n, x);   

    if(result != -1)
        cout << "Element found at index: " << result;
    else
        cout << "Element not found";

    return 0;

    
}