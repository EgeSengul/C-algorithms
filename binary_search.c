#include <stdio.h>
#include <stdlib.h>
//linear search kodunu yazmama gerek yok basit zaten mantik olarak bastan sona tariyor bir dongude iste
//dizinin kucukten buyuge sirali oldugu kabul edilmistir oyle olmazsa zaten algoritmadaki
//max ve min dedigimiz degerler eger son ve basta olmazsa x < max+min /2  veya x == max + min /2 
//x > max+min /2 diyemeyiz cunku belki x en buyuk deger olabilir o yuzden sirali olmali

int main(){


int n,i,x,*min,*max,deger1,deger2;
printf("kac eleman olusturulsun ? :");
if(scanf("%d",&n) != 1) return -1;
int *dizi;
dizi = (int *) malloc(n*sizeof(int));
printf("elemanlar : \n (kucukten buyuge)");
for(i=0;i<n;i++){
scanf(" %d",&dizi[i]);
}
for(i=0;i<n;i++){
printf("%d ",dizi[i]);
}

printf("\naranan sayi nedir ? ");
if(scanf(" %d",&x) != 1) return -1;
min=&dizi[0];
max=&dizi[n-1];
while(min !=  max){

if(x == ((*min)+(*max)) / 2){
printf("eleman %d.indiste",(int)(max-min));   //max 20008 ise min de 200000 ise 8 bitlik fark vardir aralrinda
//zaten pointer aritmetigi basit *(dizi+1) dizi int oldugu icin dizi[0]'dan 4 byte ilerle demek
//yani pointer aritmetiginde basit islemlerde x sizeof(veri tipi) var hep o yuzden max-min'den sonra 4/e bolmeye gerek yok
//cunku zaten bolme isleminden sonra basit islemlerde derleyici onu sizeof(veri tipine boluyor)
break;
}//if 1
else if (x < ((*min)+(*max)) / 2){
max = min + ((max-min) >> 1);
}//else if


else{//x > oldugu durum
min = min + ((max-min) >> 1);
}//else

}






}
