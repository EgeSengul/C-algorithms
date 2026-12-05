#include <stdlib.h>
#include <stdio.h>

void piramit (int kat,char karakter){

int i,j;
for (i=1;i<=kat;i++){
    for (j=1;j<=kat-i;j++){
        printf (" ");
    }
    for (j=1;j<=2*i-1;j++){
        printf ("%c",karakter);
    }
    printf ("\n");

}

}

int main(){
int kat;
char karakter;

printf ("kac katli olacak ? :");
if (scanf("%d",&kat) != 1) return -1;
printf ("hangi karakter ? :");
if (scanf (" %c",&karakter) != 1) return -1;

piramit(kat,karakter);
}
