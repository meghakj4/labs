#include<stdio.h>
struct process{
    int at,bt,wt,tat,rt;
};

void bsort(struct process p[],int n){
    struct process temp;
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-i-1;j++){
            if(p[j].at>p[j+1].at){
                temp =p[j];
                p[j]=p[j+1];
                p[j+1]=temp;
            }
        }
    }
}

void main(){

    int n;
    printf("Enter number of process\n");
    scanf("%d",&n);
    struct process p[10];
    for(int i=0;i<n;i++){
        printf("enetr the at,bt of p%d\n",i);
        scanf("%d%d",&p[i].at,&p[i].bt);
    }
    bsort(p,n);

    int avg_wt=0;
    int avg_tat=0;
   int currtime=0;
   int comp=0;
   int tq;
   printf("enter tq");
   scanf("%d",&tq);

    while(comp<n){
       for(int i=0;i<n;i++){
            if(p[i].at<=currtime && p[i].rt>0 ){
                if(p[i].rt>tq){
                    currtime +=tq;
                    p[i].rt -+ tq;
                }
                else{
                    currtime += p[i].rt;
                    p[i].rt=0;
                    p[i].tat = currtime-p[i].at;
                    p[i].wt = p[i].tat-p[i].bt;
                    avg_wt += p[i].wt;
                    avg_tat += p[i].tat;
                    comp++;

                }
            }
       }
        
            
    }
    printf("avg_wt=%f\n",(float)avg_wt/n);
    printf("avg_tat=%f\n",(float)avg_tat/n);
}
