#include  <bits/stdc++.h>
using namespace std;
bool print(int i,int s, int sum,int arr[], vector <int> &ds,int n){
    if(i==n){
        if(sum == s){
            for(auto it:ds){
                cout<<it<<" ";
                cout<<endl;
                return true;
            }
        }
        else return false;
    }
    ds.push_back(arr[i]);
   s+=arr[i];
  if(print(i+1,s,sum,arr,ds,n )==true) return true;
  s-=arr[i];
  ds.pop_back();
  if(print(i+1,s,sum,arr,ds,n )==true) return true;
  return false;
}

int main() {
    int arr[] = {1,2,1};
    vector <int> ds;
    int n = 3;
    int sum = 2;
    print(0,0,sum,arr,ds,n );
     
    
    return 0;
}