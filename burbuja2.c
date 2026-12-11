#include<stdio.h>
#include<time.h>
#include<stdlib.h>
int main() {

    int a[5],aux;

    for(int i=0; i<5; i++) {
        a[i] = rand() % 10; 

    for(int i=0; i<5; i++) {
        
        for(int j=0;j<4-i;j++){
            if(a[j]>a[j+1]){
                aux=a[j];
                a[j]=a[j+1];
                a[j+1]=aux;
            }
        }
    }
    }
return 0;
}