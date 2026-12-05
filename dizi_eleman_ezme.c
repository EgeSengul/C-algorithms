#include <stdio.h>
#include <string.h>


void karakter_sil (char *str,char karakter,int n){
while (*str){

if (*str == karakter){

strcpy(str,str+1);//direkt str+1'den \0'a kadar olan degelerin hepsi str'ye kopyalaniyor yani 1 sola kayiyor cunku mantiken 5-10.indisler arasinda ise 1 gerisindeki adrese ataninca 4-9.indisler arasinda oluyor mesela her sey 1 sola kaydi.
//str ++; yapinca ozellik (l harfi secilince) patliyor cunku mantiken
}
else str++;


}
}


int main(){

char string [25],karakter,*ptr=string;
fgets(string,sizeof(string),stdin);
string[strcspn(string,"\n")]= '\0';
printf ("\nhangi harfi silmek istiyorsunuz : ");
if (scanf(" %c",&karakter) != 1) return -1;
karakter_sil(ptr,karakter,strlen(string)-1);
printf ("%s",string);

}
