#include <stdio.h>
#include <time.h>
#include <stdlib.h>
void ekleme (int *dizi,int eleman_sayisi,int sirano,int deger,int *boyut){
dizi = realloc(dizi, *boyut + sizeof(int) );//buradaki degisimler de 13 kasimdan
boyut += 4;
for (int i=eleman_sayisi;i>=sirano;i--){
dizi [i] = dizi[i-1];
}

dizi[sirano-1] = deger;

}

int main(){
int i,n,deger,sirano;
printf("eleman sayisini girini : ");
if (scanf(" %d",&n) != 1) return -1;
//int dizi[n+1]; onceden boyleydi ama 13 kasimda (14 kasim saat 2.53 pm de uyumadigim icin 13 kasim sayiliyor) degistirdim
int *dizi;//burasini 13 kasimda revize ettim
dizi = (int*) malloc(n*sizeof(int));
int boyut = n*sizeof(int);
printf ("dizinin elemanlari : ");
srand(time(NULL));
for (i=0;i<n;i++){
dizi[i] = rand()%100;
printf ("%d ",dizi[i]);
}
printf ("\nkacinci elemana yeni deger atamak istiyorsun ? : ");
if (scanf(" %d",&sirano) != 1 || sirano < 0 || sirano > n) return -1;
printf ("\nhangi degeri atamak istiyorsun ? :");
if (scanf(" %d",&deger) != 1 || deger < 0) return -1;
ekleme(dizi,n,sirano,deger,&boyut);

printf ("|-----SONUC-----|\n");
for (i=0;i<n+1;i++)
{
printf ("%d ",dizi[i]);
}

return 0;
}
//karmasikligi o(n)

