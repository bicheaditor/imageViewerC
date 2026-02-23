#include <stdio.h>
#include <stdlib.h>
#include <SDL2/SDL.h>//libreria para la creacion de ventanas y manejo de eventos
int main() {

    FILE *file=stdin;
    char *ps=calloc(1000,sizeof(char));
    //leemos la primera linea (specifier)
    fgets(ps, 1000, file);
    //leemos la segunda linea (comment)
    fgets(ps, 1000, file);
    free(ps);
    //leemos la tercera linea (dimensions: with and hight)
    char *pdimensions=calloc(1000,sizeof(char));
    fgets(pdimensions, 1000, file);
    int width=-1;
    int height=-1;
    sscanf(pdimensions, "%d %d", &width, &height);
    printf("Width: %d, Height: %d\n", width, height);
    free(pdimensions);

    SDL_Window *window= SDL_CreateWindow("Image Viewer", SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED, width, height, 0);
    SDL_Surface *surface= SDL_GetWindowSurface(window);
  
    SDL_Rect pixel=(SDL_Rect){0,0,1,1};
    Uint32 color= 0;
    for(int y=0; y<height; y++){
        for(int x=0; x<width; x++){
            Uint8 r, g, b;
            r=(char) getchar();
            g=(char) getchar();
            b=(char) getchar();
            color= SDL_MapRGB(surface->format, r, g, b);
            pixel.x=x;
            pixel.y=y;
            SDL_FillRect(surface, &pixel, color);
        }
    }

    SDL_UpdateWindowSurface(window); // Actualizar la ventana para mostrar el cambio  
    SDL_Event event;
    int running=1;
    while(running){
        while(SDL_PollEvent(&event)){
            if(event.type==SDL_QUIT){
                running=0;  
            }
        }
    }
}