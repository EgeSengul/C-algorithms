#include <stdio.h>
#include <stdlib.h>




//bu algoritma sadece  o dizideki  ayni veri sayisi  >N/2 ise %100 calisir
//eger o dizideki x elemani %30-%40 baskin ise kesin sonuc vermeme olasiligi  vardir
//ama eger x>%50 ise kesinlikle boyer algoritmasi dogru sonucu dondurur 
//matematiksel olarak zaten n/2'den fazla olan bir veri secimi kazanmak zorunda illa ayakta kalir.
int dizi_eleman_al(int *dizi,int n);
void dizi_yazdir(int *dizi,int n);
int boyer_moore(int *dizi,int n);
int nihai_kontrol(int *dizi,int n,int sonuc);

int main(){
int dizi[10];
if(dizi_eleman_al(dizi,10) != 0) exit(0);
printf("\n");
dizi_yazdir(dizi,10);
int sonuc = boyer_moore(dizi,10);
printf("\ngelmesi en olasi aday %d'dir\n",sonuc);
printf("adayin gercekten baskin olup olmadigina bakilmasi icin 1 yazin  bakmak istemiyosaniz 0 yazin\n");
int aday_kontrol;
if(scanf("%d",&aday_kontrol) != 1 || aday_kontrol == 0 || aday_kontrol > 1) return -1;
aday_kontrol = nihai_kontrol(dizi,10,sonuc);
if(aday_kontrol == 1) printf("aday gercek adaydir");
else printf("aday garanti aday degildir");
}

int dizi_eleman_al(int *dizi,int n){
for(int i = 0;i<n;i++){
if(scanf(" %d",&dizi[i]) != 1) return -1;
}
return 0;
}
void dizi_yazdir(int *dizi,int n){
for(int i = 0;i<n;i++){
printf("%d ",dizi[i]);
}
}
int boyer_moore(int *dizi,int n){
int aday;
int sayac=0;
for (int i = 0;i<n;i++){
if(sayac==0) {aday = dizi[i]; sayac++; continue;}
if(aday == dizi[i]) sayac++;
else sayac--;
}//end for
return aday;
}
int nihai_kontrol(int *dizi,int n,int sonuc){
int kontrol_sayac=0;
for(int i = 0;i<n;i++){
if(dizi[i] == sonuc) kontrol_sayac++;
}
return kontrol_sayac>(n/2) ? 1 :  0;
}
