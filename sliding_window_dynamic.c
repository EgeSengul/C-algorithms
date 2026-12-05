#include <stdio.h>
#include <stdlib.h>


void dizi_olustur(int *dizi,int idx);
void dizi_yazdir(int *dizi,int idx);
int sliding_window_dynamic(int *dizi,int idx,int S);

//toplami S'den kucuk veya esit olan en uzun dizinin bulmak icin kullanacagim algoritmayi (S pozitif olacak)
int main(){
int *dizi;
int idx;
printf("dizi eleman sayisi giriniz : ");
if(scanf("%d",&idx) != 1 || idx<=0) return -1;
dizi = (int *) malloc(idx*sizeof(int));
if(dizi==NULL) return -1;
dizi_olustur(dizi,idx);
printf("dizi olusturuldu dizi : \n");
dizi_yazdir(dizi,idx);
printf("toplami giriniz :");
int S;
if(scanf("%d",&S) != 1) return -1;
int n_max = sliding_window_dynamic(dizi,idx,S);
printf("\nS toplamindan kucuk esit en uzun bitisik dizinin uzunlugu %d'dir",n_max);
free(dizi);




}
void dizi_olustur(int *dizi,int idx){
for(int i = 0;i<idx;i++){
printf("dizinin %d. elemani : ",i+1);
if(scanf("%d",&dizi[i]) != 1) {printf("tam sayi girilmedi\n)"); exit(0);}
}//for
}//eofu

void dizi_yazdir(int *dizi,int idx){
for(int i = 0;i<idx;i++){
printf("%d ",dizi[i]);
}//for
}//eofu

int sliding_window_dynamic(int *dizi,int idx,int S){
int left=0;
int right=0;
int curr_sum = 0;
int n=0;
int n_max=0;
while(right<idx){
if(curr_sum <= S){
curr_sum += dizi[right];
right++;
n++;
}//if
if(curr_sum>S){
curr_sum -= dizi[left];
left++;
n--;
}//else

if(left>right){//left righti gecerse sayet diziyi sifirliyorum mantiken
curr_sum = 0;
right = left;
n_max = 0;
}//if

if(n>n_max) n_max = n;
}//while
return n_max;

}//eofu


