#include<stdio.h>
#include<stdlib.h>

int main(){

  printf("=====================================");
  printf(" Gestion des notes des etudiants ");

  printf("=====================================\n");

  printf("  Ce programme permet de saisir les notes des etudiants, \n ");
  printf("  de calculer la moyenne de la classe, la note minimale et maximale,\n ");
  printf("  et d'afficher un tableau des notes avec indication de reussite ou echec.\n\n");
  int NbEtudiants = 0;
  printf("Entrez le nombre d'etudiants: ");
  scanf("%d", &NbEtudiants);

  if (NbEtudiants <= 0){
    printf("Le nombre d'etudiants doit etre superieur a zero.\n");
    return 1;
  }


  float *Notes = (float *) malloc(NbEtudiants * sizeof(float));
  if (Notes == NULL){
    printf("Erreur d'allocation de memoire.\n");
    return 1;
  }
  float Moyenne = 0.0;
  float Somme = 0.0;
  float seuil = 0.0;
  float NoteMax = 0.0;
  float min = 0.0;
  float max = 0.0;
  int i;
  printf("Entrez la note maximale possible: ");
  scanf("%f", &NoteMax);
  seuil = NoteMax / 2.0;


  for(i = 0; i < NbEtudiants; i++){
    printf("Entrez la note de l'etudiant %d: ", i + 1);
    scanf("%f", &Notes[i]);
    if (Notes[i] > NoteMax){
        printf("la Note ne peut pas depasser la note maximal \n");
        i--; // Decrement i to repeat the input for the same student
    }else{
        Somme += Notes[i];
    }
  }

  Moyenne = Somme / NbEtudiants;
  min = Notes[0];
  max = Notes[0];
  for(i = 0; i < NbEtudiants; i++){
    if(Notes[i] < min){
      min = Notes[i];
    }
    if(Notes[i] > max){
      max = Notes[i];
    }
  }

  printf("|ID |  Note  |  Reussite  |\n");
  printf("_______________________________________\n");
  for(i = 0; i < NbEtudiants; i++){
    printf("|%d  |  %.2f  | %s |\n", i+1, Notes[i], (Notes[i] >= seuil) ? "admis" : "echec");
    printf("_______________________________________\n");
  }
  printf(" Moyenne de la classe | %.2f|\n", Moyenne);
  printf("______________________________________\n");
  printf(" La note minimale est | %.2f|\n", min);
  printf("______________________________________\n");
  printf(" La note maximale est | %.2f|\n", max);
  printf("______________________________________\n");

  // Libération de la mémoire allouée
  free(Notes);
  return 0;
}
