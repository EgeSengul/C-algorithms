#include <stdio.h>
#include <stdlib.h>


int upper_bound(int *dizi,int n,int deger);
int lower_bound(int *dizi,int n,int deger);
void dizi_olustur(int *dizi,int n);
void dizi_yazdir (int *dizi,int n);


int main(){
int n,x;
if(scanf("%d",&n) != 1 || n<1) return -1;
int *dizi = (int*) malloc(n*sizeof(int));
dizi_olustur(dizi,n);
dizi_yazdir(dizi,n);
printf("\ndeger giriniz :");
if(scanf("%d",&x) != 1) return -1;
int low_unbound = lower_bound(dizi,n,x);
int up_unbound = upper_bound(dizi,n,x);

printf("\ndegerin dizide yerlesebilecegi en sol yer %d",low_unbound);
printf("\ndegerin dizide yerlesebilecegi en sag yer %d",up_unbound);

free(dizi);
}

void dizi_olustur(int *dizi,int n){
for(int i = 0;i<n;i++){
printf("dizinin %d. elemani : ",i+1);
(int *dizi,int n,int deger){if(scanf("%d",&dizi[i]) != 1) return;
}//for

}//end of function

void dizi_yazdir(int *dizi,int n){
for(int i = 0;i<n;i++){
printf("%d ",dizi[i]);
}//for

}//eofu



int lower_bound(int *dizi,int n,int x){
int low,high;
low = 0;
high = n;
int mid;
while(low<high){
mid = (low+high)/2;
if(x<=dizi[mid]){
high = mid;
}
else{
low = mid+1;
}


}//while

return high;//fark etmez bu low da olabilir 

}//eofu


int upper_bound(int *dizi,in(int *dizi,int n,int deger){t n,int x){
int low,high;
low = 0;
high = n;
int mid;
while(low<high){
mid = (low+high)/2;
if(x<dizi[mid]){
high = mid;
}
else{
low = mid+1;
}
}//while
return high;
}//eofu


