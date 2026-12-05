#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void dizi_ekleme(int *dizi1,int *dizi2,int *birlestirme,int a ,int b,int c){
int i;
  for (i=0;i<a;i++){
    birlestirme[i]=dizi1[i];
  }  
  for (i=a;i<a+b;i++){
    birlestirme[i] = dizi2[i-a];

  }

  printf ("\nsonuc\n");
  for (i=0;i<c;i++){
    printf ("%d ",birlestirme[i]);
  }


}

int main(){
srand(time(NULL));
int i,dizi_eleman,dizi_eleman2,dizi_eleman3;
scanf("%d%d",&dizi_eleman,&dizi_eleman2);
dizi_eleman3 = dizi_eleman + dizi_eleman2;
int dizi[dizi_eleman],dizi2[dizi_eleman2],birlestirme[dizi_eleman3];
printf ("dizi 1 :");
for (i=0;i<dizi_eleman;i++){
dizi[i]=rand()%100;
printf("%d ",dizi[i]);

}
printf("\ndizi2 :");
for (i=0;i<dizi_eleman2;i++){
dizi2[i]=rand()%100;
printf("%d ",dizi2[i]);
}

dizi_ekleme(dizi,dizi2,birlestirme,dizi_eleman,dizi_eleman2,dizi_eleman3);


}