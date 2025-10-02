#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define MAX 100

void countDistinct(int arr[], int n, int k){
    for(int i=0;i<=n-k;i++){
        int cnt=0, freq[MAX]={0};
        for(int j=i;j<i+k;j++) if(!freq[arr[j]]){ freq[arr[j]]=1; cnt++; }
        printf("%d ", cnt);
    }
}

int main(){
    int arr[]={1,2,1,3,4,2,3}, n=7, k=4;
    countDistinct(arr,n,k);
}
