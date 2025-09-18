#pragma once

#include <SDL3/SDL.h>
#include <vector>
#include <string>

class image {
public:
    image();
    ~image();
    image(const int width, const int height, SDL_Renderer *renderer);

    void setPixel(const int x, const int y, const double red, const double green, const double blue);

    void display();

private:
    Uint32 convertColor(const double red, const double green, const double blue);
    void InitTexture();

    std::vector<std::vector<double>> redChannel;
    std::vector<std::vector<double>> greenChannel;
    std::vector<std::vector<double>> blueChannel;

    int xSize, ySize;

    SDL_Renderer *renderer;
    SDL_Texture *texture;
};

