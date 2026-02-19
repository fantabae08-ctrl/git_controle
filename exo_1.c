#include <stdio.h>

main(){
    int a,b;
    int somme,difference,produit,quotient_entier,reste_division;
    float quotient_reel;
    printf("saisir une valeur :");
    scanf("%d",&a);
    printf("saisir une autre valeur :");
    scanf("%d",&b);
    somme= a + b;
    printf("%d + %d=%d\n",a,b,somme);
    printf("%d + %d=%d\n",a,b,somme);
    difference= a - b;
      produit= a * b;
    printf("%d * %d=%d\n",a,b,produit);
     quotient_entier= a / b;
    printf("%d / %d=%d\n",a,b,quotient_entier);
    printf("%d / %d=%f\n",a,b,quotient_reel);
    reste_division= a % b;

return 0;
}

