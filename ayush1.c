#include <stdio.h>
#define SIZE 10
int hashTable[SIZE];

void insert(int key){
    int idx = key % SIZE;
    while(hashTable[idx] != -1)
        idx = (idx + 1) % SIZE;
    hashTable[idx] = key;
}

void display(){
    for(int i=0;i<SIZE;i++)
        printf("%d ", hashTable[i]);
}

int main(){
    for(int i=0;i<SIZE;i++) hashTable[i] = -1;
    int arr[] = {23, 43, 13, 27};
    for(int i=0;i<4;i++) insert(arr[i]);
    display();
}
