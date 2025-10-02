#include <stdio.h>
int main(){
    int arr[]={4,3,2,7,8,2,3,1}, n=8, freq[100]={0};
    for(int i=0;i<n;i++) freq[arr[i]]++;
    for(int i=0;i<100;i++) if(freq[i]>1) printf("%d ",i);
}
