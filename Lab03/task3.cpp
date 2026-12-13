#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
struct Truck{int id; int pri;};
int main(){ vector<Truck> v={{1,1},{2,5},{3,2}}; sort(v.begin(),v.end(),[](auto &a, auto &b){return a.pri>b.pri;}); for(auto t:v) cout<<t.id<<" "; }