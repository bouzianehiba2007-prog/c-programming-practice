#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>

   typedef char Word[29];
   typedef struct node 
   {
    Word word; //Holds the actual word string
    struct node *next;//A pointer holding the memory address of the next node.
   }node;
   typedef node *Sentence; //It defines Sentence as a pointer to a node. So anywhere you write Sentence, the C compiler reads it as node *.
   
   Sentence Creat(int n){
    Sentence h = NULL;
    Sentence Q = NULL;
    Sentence new = NULL;

    for (int i = 0; i < n; i++)
    {
      new = (node *) malloc(sizeof(node));
      if (new == NULL)
      {
        printf("malloc faild\n");
        return h;
      }
      printf("  Word:%d ", i+1);
      if (scanf("%28s", new->word) != 1)
      {
        free(new);
        break;
      }
      new -> next = NULL;

      if (h == NULL)
      {
        h = new;
      }else
      {
        Q->next = new;
      }
      Q = new; 
    } 
   return h;
   }
  
  bool Apartier(Sentence h, Word w){

   while (h != NULL)
   {
    if (strcmp(h->word , w))
      return true;
    h = h->next;
   }
   return false;
  }
  bool Anageram(Sentence S1, Sentence S2){
    Sentence h1,h2;
    h1 = S1;
    while (h1 != NULL)
    {
      if (Apartier(S2, h1->word))
       {return false;}
      else
      { h1 = h1->next; }
    h2 = S2;
    if (Apartier(S1, h2->word))
       {return false;}
      else
      { h2 = h2->next; }
    }
     return true;  
  }
 void display(Sentence S){
  while (S != NULL)
  {
      printf("%s", S->word);
        if (S->next != NULL) {
            printf(" -> ");
        }
        S = S->next;
    }
    printf("\n"); 
  }

void free_sentence(Sentence S) {
    Sentence curr = S;
    while (curr != NULL) {
        Sentence aux = curr;
        curr = curr->next;
        free(aux);
    }
}
int main(){
   Sentence S1,S2;
   int n1,n2;

   printf("Enter the number of words for sentence 1:");
   scanf("%d", &n1);
   S1 = Creat(n1);

   printf("Enter the number of words for sentence 2:");
   scanf("%d", &n2);
   S2 = Creat(n2);

   printf("\nSentence 1: ");
    display(S1);

    printf("Sentence 2: ");
    display(S2);

    if (!Anageram(S1, S2)) {
        printf("\nResult: Anagram (same words)\n");
    } else {
        printf("\nResult: NOT an anagram\n");
    }

    free_sentence(S1);
    free_sentence(S2);

    return 0;

}