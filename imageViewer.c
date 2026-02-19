#include <stdio.h>
#include <stdlib.h>
#include <SDL2/SDL.h>//libreria para la creacion de ventanas y manejo de eventos
int main() {
    SDL_Window *window= SDL_CreateWindow("Image Viewer", SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED, 800, 600, 0);
    SDL_Surface *surface= SDL_GetWindowSurface(window);
    Uint8 r, g, b;
    r=0XFA;
    g = b=0X22;
    Uint32 color=SDL_MapRGB(surface->format, r, g, b);
    SDL_Rect pixel=(SDL_Rect){0,0,1,1};
    for(int x=0; x<surface->w; x++){
        for(int y=0; y<surface->h; y++){
            
            pixel=(SDL_Rect){x,y,1,1};
            SDL_FillRect(surface, &pixel, color);
        }
    }

    SDL_UpdateWindowSurface(window); // Actualizar la ventana para mostrar el cambio
    SDL_Delay(3000);   


}