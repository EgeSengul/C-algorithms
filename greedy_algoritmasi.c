#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define SIZE 5
int main(){
srand(time(NULL));

int dizi[SIZE],i,ufuk=0;

for (i=0;i<SIZE;i++){
dizi[i]=rand()%4;
printf ("%d ",dizi [i]);
}

for (i=0;i<SIZE;i++){
if (ufuk < i){
printf ("yakit bitti sona ulasamasi imkansiz!");
return -1;
}
if ((dizi[i] + i) > ufuk) ufuk = dizi[i] + i;//ufuk benim ulasabilecegim en ote "INDIS"'dir yani kac eleman ilerleyecegimi degil kacinci elemana kadar ilerleyebilecegimi gosterir.dizi [i]=2 diyelim i=1  ben zaten 1.indisteyim 2 kere ilerleyebiliyorum yani 3.indise gidebiliyorum ufkum 3 en fazla 3.indise giderim
if (ufuk>=SIZE - 1)  break;
}

if (ufuk>=SIZE - 1) printf ("olusturulan dizi sona ulasabildi!");//indis 0'dan baslar ufuk indis sayisini veriyor zaten i=5 olursa 6.indis oluyor 5.indis olmasi icin  4 olmasi gerekiyor (0 1 2 3 4)
return 0;

}
