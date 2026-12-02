#include "LevelScene.h"

using namespace PacManConst;

void LevelScene::init(GameContext& context, Renderer& renderer){
    Color palette[3] = {ColorCodes::BLACK, ColorCodes::BLUE, ColorCodes::PURPLE};
    Color blinkPal[3] = {ColorCodes::BLACK, ColorCodes::WHITE, ColorCodes::WHITE};
    uint8_t numPixTile = 0;
    uint8_t** spriteSheet = context.resources.readSpriteMap("assets/spritesheet.tsm", numPixTile);

    if(spriteSheet){
        Tileset mazeTileset(
            renderer.makeTextureFromMap8(spriteSheet, 1, palette, numPixTile, numPixTile, numPixTile),
            8,
            5
        );

        tileMap[0] = new TileMap(14, 31);
        tileMap[0]->buildTileMap(context.resources, "assets/tilemap.ttm", mazeTileset, renderer);
        tileMap[0]->mirror(renderer);

        mazeTileset.setTileSet((renderer.makeTextureFromMap8(spriteSheet, 1, blinkPal, numPixTile, numPixTile, numPixTile)));
        context.resources.freeSpriteMap(spriteSheet, numPixTile);

        tileMap[1] = new TileMap(14, 31);
        tileMap[1]->buildFromData(tileMap[0]->getData(), mazeTileset, renderer);
        tileMap[1]->mirror(renderer);
    }

    Color spritePalette[] = {ColorCodes::TRANSPARENT, ColorCodes::YELLOW, ColorCodes::SILVER, ColorCodes::WHITE, ColorCodes::BLUE};


    uint8_t** spriteSheet_2 = context.resources.readSpriteMap("assets/pac1.tsm", numPixTile);

    tileSet = new Tileset(
        renderer.makeTextureFromMap8(spriteSheet_2, 1, spritePalette, numPixTile, numPixTile, numPixTile),
        16,
        5
    );

  //  pac = new PacMan();
}

void LevelScene::update(float deltaTime, GameContext& context) {
    //switch(currentState){
    //  case PacManState::
            if(context.input.wasKeyPressed(Key::W)){

            }
            if(context.input.wasKeyPressed(Key::Escape)){
                //context.scenes.changeScene(std::make_unique<MainMenu>();
                context.input.setQuit(true);
            }
}

void LevelScene::render(Renderer& renderer){
    renderer.setColor(ColorCodes::BLACK);
    renderer.clear();

    tileMap[0]->render(renderer, PAD_X, PAD_Y, BOX_SIZE/8.0f);
    renderer.drawTexture(tileSet->getTexture(), {SCREEN_WIDTH/2 -20, 782, ENTITY_SIZE, ENTITY_SIZE}, tileSet->getTileRect(1));
}
