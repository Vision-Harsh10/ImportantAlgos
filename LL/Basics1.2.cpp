#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int mod = 1e9+7;
 
struct node {
    struct node * prev;
    int data ;
    struct node * next;

    node(int val){
        prev = nullptr;
        data = val;
        next = nullptr;
    }


};
int main(){

    node *t = new node(10);
    node *node1 = new node(20);
    node *node2 = new node(20);
    node1->next = t;
    t->prev = node1;
    t = node1;

    t = t->next;
    t->next = node2;
    node2->prev = t;


    
}