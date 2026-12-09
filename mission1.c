
#include <stdio.h>

int main()
{
           int a,b;
           char operation;
           double resultat=0;
          
           
           printf("====Bonjour!!!====\n");
           
         
           printf("Premier entier:\n");
           scanf("%d",&a);
           
            printf("deuxieme entier:\n");
           scanf("%d",&b);
           
           printf("tu veux quelle genre d'operartion? (+, -, *, ou /)??");
           scanf(" %c",&operation);
           
           if(operation == '+'){
               resultat=a+b;
               printf("Resultat : %.2f\n", resultat);
           }
           else if(operation == '-'){
                resultat=a-b;
                printf("Resultat : %.2f\n", resultat);
           }
           else if(operation == '*'){
               resultat=a*b;
              printf("Resultat : %.2f\n", resultat);
           }
         else if(operation == '/'){
            if (b == 0) {
        printf("Erreur : division par zero impossible.\n");
        } 
        else {
          resultat = (double)a / b;
        printf("Resultat : %.2f\n", resultat);
    }   

           }
           else{
               printf("operationnon valable\n");
           }
           
          
          
      
            return 0;
}
