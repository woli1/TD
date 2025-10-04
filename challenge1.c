#include<stdio.h>
#include <time.h>
#include <stdlib.h>


#define  N 6
void supprimer(int T[], int n, int i){
    while (i<n-1){
        T[i]=T[i+1];
        i++;

    }
    T[n-1]=-1;


}
int main(){
    
    int T[]={1,5,3,8,16,2};
    int Res[N];
    int index,i=0,al;
    srand(time(NULL));
    while(i<N){
        al=(int)((((float)rand())/RAND_MAX)*N);
        if(T[al]!=-1){
            Res[i]=T[al];
            i++;
            supprimer(T,N,al);

        }
        
        


    }
    for(i=0;i<N;i++){
        printf("Res[%d]=%d\t",i,Res[i]);

    }
    printf("\n");







    



    return 0;
}