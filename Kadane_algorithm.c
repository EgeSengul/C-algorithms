#include <stdio.h>
#include <stdlib.h>
#include <time.h>
const int n = 7;//burada amac sadece algoritma yazmaktir bu yuzden dizi boyutunu direkt sabit bir sayiya verdim
void dizi_olustur(int *dizi);
void dizi_yazdir(int *dizi);
int kadane(int *dizi);
int max(int curr , int chain);

int main(){
srand(time(NULL));

int *dizi;
int sonuc;
dizi = (int*) malloc(n*sizeof(int));
dizi_olustur(dizi);
dizi_yazdir(dizi);
sonuc = kadane(dizi);
printf("en buyuk alt dizinin elemanlarinin toplami : %d",sonuc);

free(dizi);

}

void dizi_olustur(int *dizi){
for(int i = 0;i<n;i++){
dizi[i] = (rand()%50)-30;
}
}

void dizi_yazdir(int *dizi){
printf("dizi:\n");
for(int i = 0;i<n;i++){
printf("%d ",dizi[i]);
}
printf("\n");
}

int kadane(int *dizi){
int curr_max = dizi[0];
int global_max = dizi[0];
for(int i = 1;i<n;i++){
if(curr_max > global_max) global_max = curr_max;
curr_max = max(dizi[i],curr_max+dizi[i]);
}
return global_max;
}


int max(int curr , int chain){
if(curr>chain) return curr;
else return chain;
}


