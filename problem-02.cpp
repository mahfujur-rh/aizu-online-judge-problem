//https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_6_A

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;cin>>n;
	int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
     for(int i=n-1;i>=0;i--){
        cout<<arr[i];
        if(i!=0){
            cout<<" ";
        }
    }
    cout<<endl;
	return 0;

}
