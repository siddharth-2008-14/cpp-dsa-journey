#include  <bits/stdc++.h>
using namespace std;
void print(int i,int s, int sum,int arr[], vector <int> &ds,int n){
    if(i==n){
        if(sum == s){
            for(auto it:ds){
                cout<<it<<" ";
                cout<<endl;
            }
        }
        return;
    }
    ds.push_back(arr[i]);
   s+=arr[i];
  print(i+1,s,sum,arr,ds,n );
  s-=arr[i];
  ds.pop_back();
  print(i+1,s,sum,arr,ds,n );
}

int main() {
    int arr[] = {1,2,1};
    vector <int> ds;
    int n = 3;
    int sum = 2;
    print(0,0,sum,arr,ds,n );
     
    
    return 0;
}