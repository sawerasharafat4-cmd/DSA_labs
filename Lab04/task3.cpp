#include <iostream>
using namespace std;
struct Node{int d; Node* next; Node(int x):d(x),next(nullptr){}};
Node* merge(Node* a, Node* b){ if(!a) return b; if(!b) return a; if(a->d<b->d){a->next=merge(a->next,b); return a;} else{b->next=merge(a,b->next); return b;} }
int main(){ Node* l1=new Node(1); l1->next=new Node(3); l1->next->next=new Node(5); Node* l2=new Node(2); l2->next=new Node(4); Node* m=merge(l1,l2); for(Node* t=m;t;t=t->next) cout<<t->d<<" "; }