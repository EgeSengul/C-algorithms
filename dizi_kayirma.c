#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define MAX 5

void dizi_ters_cevirme (int *dizi,int start,int end){
int degistirme;

while (end>start){
degistirme=dizi[end];
dizi[end] = dizi[start];
dizi[start] = degistirme;
start++;
end--;

}
}

void dizi_siralama(int *dizi,int k,int boyut){

dizi_ters_cevirme (dizi,0,boyut-1);
dizi_ters_cevirme (dizi,0,k-1);
dizi_ters_cevirme (dizi,k,boyut-1);


}



int main(){
srand(time(NULL));

int dizi [MAX],i,a,k;
for (i=0;i<MAX;i++){
dizi[i] = rand()%10;
printf ("%d ",dizi[i]);
}
k = rand()%5;
printf ("\nk = %d\n",k);

//algoritma baslar

dizi_siralama(dizi,k,MAX);
for (i=0;i<MAX;i++){
printf ("%d ",dizi[i]);
}
return 0;
}



