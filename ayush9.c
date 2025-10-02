#include <stdio.h>
#include <string.h>
struct Ticket{char src[20], dst[20];};

char* findStart(struct Ticket t[], int n){
    for(int i=0;i<n;i++){
        int found=0;
        for(int j=0;j<n;j++)
            if(strcmp(t[i].src,t[j].dst)==0) found=1;
        if(!found) return t[i].src;
    }
    return "";
}
int main(){
    struct Ticket t[]={{"Chennai","Banglore"},{"Bombay","Delhi"},
                       {"Goa","Chennai"},{"Delhi","Goa"}};
    int n=4; char* start=findStart(t,n);
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++)
            if(strcmp(t[j].src,start)==0){
                printf("%s->%s ",t[j].src,t[j].dst);
                start=t[j].dst; break;
            }
    }
}
