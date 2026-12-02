#include<stdio.h>
int main(){
    
    int ar[6] = {21, 34, 5, 97, 0, 6};
    int max = ar[0];
    int min = ar[0];
    int len=6;
    int i;
   for(int i=0; i<6; i++){
     if(ar[i]>max){
        max=ar[i];
    }
     else if(ar[i]<min){
        min= ar[i];
     }   

   } 
   
    printf(" Max= %d\n", max);
    printf("Min= %d \n", min);

    for(int i=0; i<len-1; i++){
        for(int j=0; j<len-1-i ; j++){
            if(ar[j] > ar[j+1]){
                int temp = ar[j];
                ar[j]=ar[j+1];
                ar[j+1]=temp;
            }
        }
    }
printf("Ascending: \n");
  for(int i=0; i<len; i++){
    printf("%d \n", ar[i]);
  }

   for(int i=0; i<len-1; i++){
        for(int j=0; j<len-i-1 ; j++){
            if(ar[j] < ar[j+1]){
                int temp = ar[j];
                ar[j]=ar[j+1];
                ar[j+1]=temp;
            }
        }
    }
printf("Descending: \n");
  for(int i= 0; i<len; i++){
    printf("%d \n", ar[i]);
  }

  
return 0;  
}