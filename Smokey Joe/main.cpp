#define IMM2D_IMPLEMENTATION

// definisce la dimensione della finestra 
// attenzione allo zoom ( spiegato di seguito ) 
#define IMM2D_WIDTH 200
#define IMM2D_HEIGHT 200

// definisce il fattore di zoom ( default 5 )
// più è alto, più i pixel saranno zoomati
// -> decommentare la riga seguente per azzerare lo zoom
// #define IMM2D_SCALE 1  

#include "immediate2d.h"

int altezza_rimorchio = 40;
int larghezza_rimorchio = 15;

void run() {

    DrawRectangle(IMM2D_HEIGHT/2 - larghezza_rimorchio/2, IMM2D_WIDTH/2, larghezza_rimorchio, altezza_rimorchio, Black, white);
}