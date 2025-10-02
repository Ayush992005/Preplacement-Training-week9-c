#include <stdio.h>
#include <string.h>
#include <stdbool.h>

bool canConstruct(char* mag[], int m, char* note[], int n){
    int used[100]={0};
    for(int i=0;i<n;i++){
        bool found=0;
        for(int j=0;j<m;j++){
            if(!used[j] && strcmp(note[i],mag[j])==0){
                used[j]=1; found=1; break;
            }
        }
        if(!found) return 0;
    }
    return 1;
}
int main(){
    char* mag[]={"give","me","one","grand","today","night"};
    char* note[]={"give","one","grand","today"};
    printf(canConstruct(mag,6,note,4)?"Yes":"No");
}
