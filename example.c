#include <stdio.h>
#include <stdlib.h>


//Linkedlist in C by using struct
struct Node{
    
    //The value
    int value;

    //Link from the first node to the next node
    struct Node *next;
};

int main(){

    //Nodes
    struct Node first;
    struct Node second;
    struct Node three;

    /*Nodes and its values from 10-30*/

    first.value = 10;
    first.next = &second;

    second.value = 20;
    second.next = &three;

    //After 30, linkedlist reaches to NULL, the end of the list
    three.value = 30;
    three.next = NULL;

    //For loop to print from the first node to the last node
    //Until null
    for(struct Node *current = &first; current != NULL; current = current->next){
        printf("%d\n", current->value); 
        //Prints
        //10
        //20
        //30
    }
}