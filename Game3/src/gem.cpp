#include "raylib.h"

struct Gem {
    Vector2 position;
};

int score;
const int GEM_COUNT = 5;
Gem gems[GEM_COUNT];
Texture2D gemTexture;

void RespawnGem(int index) {
    gems[index].position.x = (float)GetRandomValue(40, 760);
    gems[index].position.y = (float)GetRandomValue(40, 560);
}

Rectangle GetPlayerRect() {
    float width = (float)player.player_image.width * 2.0f;
    float height = (float)player.player_image.height * 2.0f;
    return { player.position.x, player.position.y, width, height };
}

Rectangle GetGemRect(int index) {
    float width = (float)gemTexture.width * 1.5f;
    float height = (float)gemTexture.height * 1.5f;
    return { gems[index].position.x, gems[index].position.y, width, height };
}

void gem_init() {
    gemTexture = LoadTexture("assets/treasure.png");
    score = 0;

    for (int i = 0; i < GEM_COUNT; i = i + 1) {
        RespawnGem(i);
    }
}

void gem_update() {
    Rectangle playerRect = GetPlayerRect();

    for (int i = 0; i < GEM_COUNT; i = i + 1) {
        Rectangle gemRect = GetGemRect(i);

        if (CheckCollisionRecs(playerRect, gemRect)) {
            score = score + 1;
            PlayCollect();
            RespawnGem(i);
        }
    }
}

void gem_draw() {
    for (int i = 0; i < GEM_COUNT; i = i + 1) {
        DrawTextureEx(gemTexture, gems[i].position, 0.0f, 2.0f, WHITE);
    }
    DrawText(TextFormat("Score: %i", score), 40, 40, 20, WHITE);
}

void gem_cleanup() {
    UnloadTexture(gemTexture);
}
