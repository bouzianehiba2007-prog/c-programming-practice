#include <stdio.h>
#include <stdlib.h>
   typedef struct node 
   {
    int x;
    struct node *next;//A pointer holding the memory address of the next node.
   }node;
   
   int main(){
                                   
    node root;
    root.x = 10;
    root.next = malloc(sizeof(node));
    root.next->x = 42;
    root.next->next= malloc(sizeof(node));
    root.next->next->x = 82;  
    root.next->next->next = NULL;
    
    for (node* curr = &root; curr != NULL; curr = curr->next)
    {
      printf("%d\n", curr->x);
    }
    
    free(root.next->next); //[2]
    return 0;
   }