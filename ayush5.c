#include <stdio.h>
#include <stdbool.h>

bool exists(int arr[], int n, int x){
    for(int i=0;i<n;i++) if(arr[i]==x) return 1;
    return 0;
}
int longestSeq(int arr[], int n){
    int res=1;
    for(int i=0;i<n;i++){
        if(!exists(arr,n,arr[i]-1)){
            int j=arr[i];
            while(exists(arr,n,j)) j++;
            if(res<j-arr[i]) res=j-arr[i];
        }
    }
    return res;
}
int main(){
    int arr[]={1,9,3,10,4,20,2}, n=7;
    printf("%d", longestSeq(arr,n));
}
