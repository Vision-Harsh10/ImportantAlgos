#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int mod = 1e9+7;
 
struct node {
    struct node * next;
    int data;
    node(int val){
        data = val;
        next = nullptr;

    }
};
int main(){
    node * head = new node(10);
    node * node2 = new node(20);
    head -> next = node2;
    node * node3 = new node(30);
    node2->next = node3;
    node * node22 = new node(25);
    node22->next = node2->next;
    node2->next = node22;

    delete node22;
    node22 = nullptr;

    node2->next = node3;

    node * ptr = head;
    while(ptr != nullptr){
        cout << ptr->data << " ";
        ptr = ptr->next; 
    }
}