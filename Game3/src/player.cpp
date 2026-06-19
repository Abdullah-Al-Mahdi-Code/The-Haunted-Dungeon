#include "raylib.h"
struct Player {
    Vector2 position;
    float player_speed;
    Texture2D player_image;
};
Player player;
void player_init() {
    player.player_image = LoadTexture("assets/Character.png");
    player.position = {400.0f, 300.0f};
    player.player_speed = 300.0f;
}
void PlayerUpdate() {
    float DeltaTime = GetFrameTime();
    if (IsKeyDown(KEY_DOWN)) {
        player.position.y += player.player_speed * DeltaTime;
    }
    if (IsKeyDown(KEY_UP)) {
        player.position.y -= player.player_speed * DeltaTime;
    }
    if (IsKeyDown(KEY_RIGHT)) {
        player.position.x += player.player_speed * DeltaTime;
    }
    if (IsKeyDown(KEY_LEFT)) {
        player.position.x -= player.player_speed * DeltaTime;
    }
}
void DrawPlayer() {
    DrawTextureEx(player.player_image, player.position, 0.0f, 2.0f, WHITE);
}
void PlayerClean() {
    UnloadTexture(player.player_image);
}
