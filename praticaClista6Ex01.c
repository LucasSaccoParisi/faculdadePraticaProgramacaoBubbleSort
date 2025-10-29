// Lista 6

/*
Pratica: Bagunçar os arrays e usar o buubleSort para organizalos
a. [2, 4, 6, 10, 9, 12]
b. [5, 7, 6, 13, 12, 11]
c. [8, -8, 64, -20, 3, 1]
*/

#include <stdio.h>

void bubbleSort(int v[], int n){
  int temp;
  int trocou;

  for(int i = 0; i < n - 1; i++){
    trocou = 0; 

    for(int j = 0; j < n - i - 1; j++){
      if(v[j] > v[j + 1]){
        temp = v[j];
        v[j] = v[j + 1];
        v[j + 1] = temp;
        trocou = 1; 
      }
    }
  }
}

int main(){
  int arr = 6;
  int a[] = {4, 2, 9, 12, 6, 10};
  int b[] = {7, 5, 13, 6, 12, 11};
  int c[] = {8, -8, 64, -20, 3, 1};

  bubbleSort(a, arr);
  bubbleSort(b, arr);
  bubbleSort(c, arr);

  for(int i = 0; i < arr; i++){
    printf("%d ", a[i]); 
  }
  printf("\n");

  for(int j = 0; j < arr; j++){
    printf("%d ", b[j]);
  }
  printf("\n");

  for(int x = 0; x < arr; x++){
    printf("%d ", c[x]);
  }
  printf("\n");

  return 0;
}
