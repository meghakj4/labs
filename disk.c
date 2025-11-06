#include<stdio.h>
#include<stdlib.h>
#include<math.h>


void main(){
    int i,n,head,req[100],disk_size;
    printf("enter the disk size\n");
    scanf("%d",&disk_size);
    printf("enter the number of disk requests\n");
    scanf("%d",&n);
    printf("enter the disk request queue:\n");
     for(int i=0;i<n;i++){
        scanf("%d",&req[i]);
     }

     printf("enetr the initial head position\n");
     scanf("%d",&head);
     int total_hm=0;
     req[n++]=0;
     req[n++]=disk_size-1; 
    int pos;
    int temp;
    for(i=0;i<n-1;i++){
        for(int j=0;j<n-i-1;j++){
            if(req[j]>req[j+1]){
                temp=req[j];
                req[j]=req[j+1];
                req[j+1]=temp;
            }
        }
    }
     for(i=0;i<n;i++){
         if(req[i]>=head){
             pos=i;
             break;
            }
        }
        printf("Head movement sequence\n");
        printf("%d->",head);
        
        int dir;
        printf("enter direction: \n");
        scanf("%d",&dir);
        if(dir==1){
            for(i=pos;i<n;i++){
                total_hm += abs(req[i]-head);
                head = req[i];
                printf("%d->",head);
            }
            for(i=pos-1;i>0;i--){
                total_hm += abs(req[i]-head);
                head = req[i];
                printf("%d->",head);
            }
        }else{
            for( i=pos-1;i>0;i--){
                total_hm += abs(req[i]-head);
                head = req[i];
                printf("%d->",head);
            }
            for(i=pos;i<n;i++){
                total_hm += abs(req[i]-head);
                head = req[i];
                printf("%d->",head);
            }

        }
        
        
        printf("total head movement =%d\n",total_hm);
    }