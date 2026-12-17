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
int larghezza_rimorchio = 14;
int altezza_ciamioncino = 16;
int larghezza_ciamioncino = 14;

void ciamioncinoDritto(int arimorchio, int lrimorchio, int aciamioncino, int lciamioncino, int Back, int Whte)

void run() {
	ciamioncinoDritto(altezza_rimorchio, larghezza_rimorchio, altezza_ciamioncino, larghezza_ciamioncino, black, white);
}


void ciamioncinoDritto(int arimorchio, int lrimorchio, int aciamioncino, int lciamioncino, int Back, int Whte) {
	DrawRectangle(IMM2D_HEIGHT / 2 - lrimorchio / 2, IMM2D_WIDTH / 2, lrimorchio, arimorchio, Back, Whte);
	DrawRectangle(IMM2D_HEIGHT / 2 - lciamioncino / 2, IMM2D_WIDTH / 2 - (aciamioncino + 2), lciamioncino, aciamioncino, Back, Whte);

}

