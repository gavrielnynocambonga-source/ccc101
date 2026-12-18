#include "stdio.h"

int maximum(int cambonga[]){
    int max = cambonga[0], i;
    for(i = 0; i < 10; i++){
        if(cambonga[i] > max){
            max = cambonga[i];
        }
    }
    return max;
}
int minimum(int cambonga[]){
    int min = cambonga[0], i;
    for(i = 0; i < 10; i++){
        if(cambonga[i] < min){
            min = cambonga[i];
        }
    }
    return min;
}

void main(){
    int x[10] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, };
    printf("Max is %i\n", maximum(x));
    printf("Min is %i\n", minimum(x));

}