#include <stdio.h>
#include <string.h>
laptop\0         p
lato\0
void karakter_ez (char *oku , char *yaz,char karakter){

while (*oku){//amac su once  harfi okuyup sonra eger oku != karaktere yazmak yani oku yaz oku yaz
//eger oku == karakter ise bu sefer iceri girme sadece oku++ (yaz 1 onceki elemanda kaldi )
//sonraki elemanda yine oku != karakter *yaz = *oku (yaz onceki elemanda idi yani uzerine yazdi istemneyen karakterin.

if (*oku != karakter){
*yaz = *oku;
yaz++;

}
oku++;




}
*yaz = '\0';



}


int main(){
char string[20],karakter,*oku=string,*yaz=string;
fgets(string,sizeof(string),stdin);
string[strcspn(string,"\n")] = '\0'; //eger stringde \n varsa o \n kacinci indis ise onu dondurur yoksa bir bok dondurmez
printf ("\nhangi karakteri silmek istiyorsunuz  ? : ");
if (scanf("%c",&karakter) != 1) return -1;
karakter_ez(oku,yaz,karakter);
printf ("\nson hali %s",string);


}
