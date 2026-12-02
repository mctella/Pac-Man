#include <SDL2/SDL.h>
#include <SDL2/SDL_ttf.h>
#include "LevelScene.h"
#include "Engine.h"

int main( int argc, char * argv[] ){
    Engine engine(SDL_INIT_VIDEO | SDL_INIT_TIMER | SDL_INIT_AUDIO, 1920, 1080, "Pacman");
    engine.setFPS(120.0);
    engine.setCursor(false);

    engine.getContext().scenes.changeScene(std::make_unique<LevelScene>());
    engine.run();
    return 0;
}
