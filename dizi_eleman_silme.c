#include <stdio.h>
#include <stdlib.h>
#include <time.h>
void silme (int *dizi,int n,int sirano){

for (int i =sirano;i<n;i++){
dizi[i-1] = dizi[i];

}




}


int main(){
srand(time(NULL));
int i,sirano,dizi_eleman_sayisi;
if (scanf("%d",&dizi_eleman_sayisi)!=1) return -1;
int dizi[dizi_eleman_sayisi];
for (i=0;i<dizi_eleman_sayisi;i++){
dizi[i] = rand()%100;
printf ("%d ",dizi[i]);
}
printf ("\n");

printf ("kacinci elemani silmek istiyorsun : ");
if(scanf (" %d",&sirano) != 1) return -1;
silme(dizi,dizi_eleman_sayisi,sirano);
printf ("sonuc:\n");
for (i=0;i<dizi_eleman_sayisi-1;i++){

    printf (" %d",dizi[i]);
}
return 0;





}