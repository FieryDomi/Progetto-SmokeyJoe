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

void run() {
    DrawPixel(10, 10, Red);
    DrawLine(10, 10, 10, 50, 1, Red);

    DrawString(100, 50, "CIAO MONDO", "Arial", 10, Green, true);
    DrawRectangle(20, 20, 60, 100, Blue, Red);
}