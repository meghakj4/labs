#include<stdio.h>
#include<stdlib.h>

void main(){
    int p,r;
    printf("enter no of process: \n");
    scanf("%d",&p);
    printf("enter no of resources: \n");
    scanf("%d",&r);
    int max[100][100];
    int alloc[100][100];
    int avail[30];
    int work[r];
    int need[30][30];
    printf("enter max matrixs: \n");
    for(int i=0;i<p;i++){
        for(int j=0;j<r;j++){
            printf("p %d :\t",i+1);
            scanf("%d",&max[i][j]);
       }
      printf("\n");
    }
    printf("allocated matrix\n");
    for(int i=0;i<p;i++){
        for(int j=0;j<r;j++){
            printf("p %d :\t",i+1);
           scanf("%d",&alloc[i][j]);
       }
       printf("\n");
    }
    printf("avail\n");
    for(int i=0;i<r;i++){
        scanf("%d",&avail[i]);
        work[i]=avail[i];
    }
    printf("need matrix\n");
    for(int i=0;i<p;i++){
        for(int j=0;j<r;j++){
           need[i][j] = max[i][j]-alloc[i][j];
       }
    }
    for(int i=0;i<p;i++){
        for(int j=0;j<r;j++){
           printf("%d\t",need[i][j]);
       }
       printf("\n");
    }
    int safe[p];
    int ind=0;
    int flag=0;
    int finish[p];
    for(int i=0;i<p;i++){
        finish[i]=-1;
    }
    printf("safe sequence finding: \n");
    for(int k=0;k<p;k++){
        for(int i=0;i<p;i++){
            if(finish[i]==-1){
                flag=0;
                for(int j=0; j<r ;j++){
                    if(need[i][j]>work[j]){
                        flag=1;
                        break;
                    }
                }
                if (flag==0){
                    safe[ind++]=i;
                    for(int y=0;y<r;y++){
                        work[y]+=alloc[i][y];
                    }
                    finish[i]=1;
                }
            }

        }
    }
    int s=0;
    for(int i=0;i<p;i++){
        if(finish[i]==-1){
            s=1;
            break;
        }
    }

   if(s==0){
    for(int i=0;i<p;i++){
         printf("%d\t",safe[i]);
    }
   }else{
    printf("the sequence is not safe\n");
   }

}