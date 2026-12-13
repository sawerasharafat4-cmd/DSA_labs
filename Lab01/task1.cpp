#include <iostream>
#include <vector>
using namespace std;

template<typename T>
class SearchEngine{
    vector<T> arr;
public:
    SearchEngine(int n){ arr.resize(n); for(int i=0;i<n;i++) arr[i]=i*2; }
    int linear(T k){ for(size_t i=0;i<arr.size();i++) if(arr[i]==k) return (int)i; return -1; }
    int binary(T k){ int l=0,h=(int)arr.size()-1; while(l<=h){ int m=(l+h)/2; if(arr[m]==k) return m; if(arr[m]<k) l=m+1; else h=m-1; } return -1; }
};

int main(){ 
    SearchEngine<int> s(10000); 
    cout<<s.linear(5000)<<" "<<s.binary(5000)<<" Done"; 
    return 0;
}