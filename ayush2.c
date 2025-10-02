#include <stdio.h>
#include <stdlib.h>
#define SIZE 7

struct Node{int data; struct Node* next;};
struct Node* table[SIZE];

void insert(int key){
    int idx = key % SIZE;
    struct Node* n = malloc(sizeof(struct Node));
    n->data = key; n->next = table[idx];
    table[idx] = n;
}

void display(){
    for(int i=0;i<SIZE;i++){
        struct Node* p = table[i];
        printf("%d:", i);
        while(p){ printf(" %d", p->data); p=p->next; }
        printf("\n");
    }
}

int main(){
    int arr[] = {15,11,27,8,12};
    for(int i=0;i<5;i++) insert(arr[i]);
    display();
}
