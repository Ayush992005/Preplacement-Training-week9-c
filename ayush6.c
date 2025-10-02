#include <stdio.h>
#include <stdbool.h>

bool hasPair(int arr[], int n, int sum){
    for(int i=0;i<n;i++)
        for(int j=i+1;j<n;j++)
            if(arr[i]+arr[j]==sum) return 1;
    return 0;
}
int main(){
    int arr[]={10,15,3,7}, n=4, sum=17;
    printf(hasPair(arr,n,sum)?"Yes":"No");
}
