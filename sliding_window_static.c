#include <stdio.h>
#include <stdlib.h>

void dizi_olustur(int *dizi,int n);
void dizi_yazdir(int *dizi,int n);
void sliding_window(int *dizi,int n ,int *eb,int *ek,int pencere);

//burada sliding windowu kullanacagim sey basit toplama olacak ornek icin
//orn 5'li parcalarda en kucuk ve en buyuk parcayi bulma yapacagim gibi
int main(){
int *dizi;
int n,k;
printf("dizi eleman sayisi giriniz : ");
if(scanf("%d",&n) != 1 || n<=0) return -1;
dizi = (int *) malloc(n*sizeof(int));
if(dizi==NULL) return -1;
dizi_olustur(dizi,n);
printf("dizi olusturuldu dizi : \n");
dizi_yazdir(dizi,n);
printf("\npencere boyutu : ");
if(scanf("%d",&k) != 1 || k<=0) return -1;
int eb,ek;
eb=dizi[0];
ek=dizi[0];
sliding_window(dizi,n,&eb,&ek,k);
printf("dizinin %d elemanli bitisik alt dizileri  arasinda en buyuk toplam %d",k,eb);
printf(" en kucuk toplam ise %d",ek);
free(dizi);


}


void dizi_olustur(int *dizi,int n){
for(int i = 0;i<n;i++){
printf("dizinin %d. elemani : ",i+1);
if(scanf("%d",&dizi[i]) != 1) {printf("tam sayi girilmedi\n)"); exit(0);}
}//for
}//eofu

void dizi_yazdir(int *dizi,int n){
for(int i = 0;i<n;i++){
printf("%d ",dizi[i]);
}//for
}//eofu
void sliding_window(int *dizi,int n ,int *eb,int *ek,int k){
int left=0,right = 0,toplam = 0;

while(right<n){
if(right-left != k){
toplam += dizi[right];
right++;
*eb=*ek=toplam;
}
else{
toplam = toplam - dizi[left]+dizi[right];
if(*eb<toplam) *eb = toplam;
if(*ek>toplam) *ek = toplam;
left++;
right++;
}//else


}//while

}//eofu
