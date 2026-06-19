#include "audio.cpp"
#include "raylib.h"
#include "player.cpp"
#include "gem.cpp"
#include "enemy.cpp"
void init() {
    audio_init();
    player_init();
    gem_init();
    enemy_init();
}

void loop() {
    UpdateMusic();
    PlayerUpdate();
    gem_update();
    enemy_update();
    BeginDrawing();
    ClearBackground(BLUE);
    DrawPlayer();
    gem_draw();
    enemy_draw();
    EndDrawing();
}

void cleanup() {
    MusicClean();
    PlayerClean();
    gem_cleanup();
    enemy_cleanup();
}
