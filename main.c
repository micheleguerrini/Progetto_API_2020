#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#define ROW_LEN 1025 //Caratteri massimi per ogni riga
#define N 10         //Costante per aggiugnere righe alla stringa text

//Strutture dati (Piece Table)
//Struct per i vari piece, ogni piece corrisponde a una riga
typedef struct{
  int start;
  int len;
} piece;

//Stack di undo e redo
struct node{
  int start;
  int len;
  struct node* next;
};
typedef struct node* stack;

//Funzioni
void push(stack* head, int start, int len);
piece pop(stack* head);
char* create(char* text, int tot_c, int capacity_t, int ind1, int ind2, int tot_rows, int capacity_r);


int main (int arcg, char* argv[]){
  FILE* input;
  char* text = malloc(N*ROW_LEN*sizeof(char));    //Stringa contenente tutto il testo, anche le parti eventualmente cancellate. Se serve ingrandita di N righe alla volta
  int tot_c = 0, capacity_t = N*ROW_LEN; //Contatore di tutti i caratteri presenti in text e capacità attuale della stringa
  piece* rows = malloc(N*sizeof(piece));          //Array dinamico dei piece (righe) del testo
  int tot_rows = 0 capacity_r = N;       //Contatore delle righe attualmente presenti nel testo e capacità attuale del vettore dei pieces
  stack undo = NULL, redo = NULL;

  return 0;
}

//Funzione push (aggiunge) per stack, NB. prende in ingresso puntatore alla testa
void push(stack* head, int start, int len){
  stack new;
  new = malloc(sizeof(struct node));
  new->start = start;
  new->len = len;
  new->next = *head;
  *head = new;
}

//Funzione pop(toglie) per stack, NB. prende in ingresso puntatore alla testa
piece pop(stack* head){
  piece r;
  if(*head == NULL){
    r.start = -1;
    r.len = -1;
    return r;
  }
  stack tmp = *head;
  r.start = tmp->start;
  r.len = tmp->len;
  *head = tmp->next;
  free(tmp);
  return r;
}
