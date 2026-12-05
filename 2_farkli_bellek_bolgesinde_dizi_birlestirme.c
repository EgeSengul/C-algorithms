#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){

srand(time(0));
int x,y,i;
int *dizi1,*dizi2,*sonuc;

printf("ilk dizi kac elemanli olsun ? :");
if(scanf("%d",&x) != 1) return -1;
printf ("ikinci dizi kac elemanli olsun ?:");
if(scanf(" %d",&y) != 1) return -1;

dizi1 =(int *) malloc(x*sizeof(int));
dizi2 =(int *) malloc(y*sizeof(int));
sonuc =(int *) malloc((x+y)*sizeof(int));

if(dizi1 == NULL || dizi2 == NULL || sonuc == NULL) return -1;


printf("ilk dizinin elemanlari :\n ");
for(i=0;i<x;i++){

*(dizi1+i) = rand()%50 + 1;
printf("%d ",*(dizi1+i));

}
printf("\nikinci dizinin elemanlari :\n ");
for(i=0;i<y;i++){

*(dizi2+i) = rand()%50 + 1;
printf("%d ",*(dizi2+i));

}

printf ("\nbirlestirilmis halleri :\n");
for(i=0;i<x+y;i++){

if(i<x){

sonuc[i] = dizi1[i];
printf("%d ",sonuc[i]);


}
//
else
{
sonuc[i] = dizi2[i-x];
printf("%d ",sonuc[i]);
}
//
}
free(dizi1);
free(dizi2);
free(sonuc);

}

