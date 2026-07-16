#include <SDL2/SDL.h>
#include <iostream>

int main(int argc, char* argv[]) {
    // Inisialisasi SDL
    if (SDL_Init(SDL_INIT_VIDEO) < 0) {
        std::cerr << "SDL gagal diinisialisasi! Error: " << SDL_GetError() << std::endl;
        return 1;
    }

    // Buat Window
    SDL_Window* window = SDL_CreateWindow("Window SDL di Arch Linux", 
                                          SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED, 
                                          640, 480, SDL_WINDOW_SHOWN);

    if (window == nullptr) {
        std::cerr << "Window gagal dibuat! Error: " << SDL_GetError() << std::endl;
        SDL_Quit();
        return 1;
    }

    // Jeda selama 3 detik
    SDL_Delay(3000);

    // Hancurkan window dan bersihkan
    SDL_DestroyWindow(window);
    SDL_Quit();

    return 0;
}