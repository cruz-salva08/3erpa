#include<stdio.h>
int main(){
    int a[10],mayor>=0;

    for(int i=0;i<10;i++){
        scanf("%d",&a[i]);
        if(mayor>a[i]){
            mayor=a[i];

        }

    }

    printf("mayor : %i",mayor);


return 0;
}