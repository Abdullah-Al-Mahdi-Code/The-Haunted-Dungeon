#include "raylib.h"

struct Enemy {
    Vector2 position;
    Vector2 velocity;
};

const int ENEMY_COUNT = 3;
Enemy enemies[ENEMY_COUNT];
Texture2D enemyTexture;

void RespawnEnemy(int i) {
    enemies[i].position.x = (float)GetRandomValue(100, 700);
    enemies[i].position.y = (float)GetRandomValue(100, 500);

    enemies[i].velocity.x = (float)GetRandomValue(-4, 4);
    enemies[i].velocity.y = (float)GetRandomValue(-4, 4);

    if (enemies[i].velocity.x == 0) enemies[i].velocity.x = 3;
    if (enemies[i].velocity.y == 0) enemies[i].velocity.y = 3;
}

Rectangle GetEnemyRect(int i) {
    float width = (float)enemyTexture.width * 2.0f;
    float height = (float)enemyTexture.height * 2.0f;
    return { enemies[i].position.x, enemies[i].position.y, width, height };
}

void enemy_init() {
    enemyTexture = LoadTexture("assets/enemy.png");

    for (int i = 0; i < ENEMY_COUNT; i = i + 1) {
        RespawnEnemy(i);
    }
}

void enemy_update() {
    Rectangle playerRect = GetPlayerRect();

    for (int i = 0; i < ENEMY_COUNT; i = i + 1) {
        enemies[i].position.x += enemies[i].velocity.x;
        enemies[i].position.y += enemies[i].velocity.y;

        if (enemies[i].position.x <= 0 || enemies[i].position.x >= 800 - (enemyTexture.width * 2)) {
            enemies[i].velocity.x *= -1;
        }
        if (enemies[i].position.y <= 0 || enemies[i].position.y >= 600 - (enemyTexture.height * 2)) {
            enemies[i].velocity.y *= -1;
        }
        if (CheckCollisionRecs(playerRect, GetEnemyRect(i))) {
            score = 0;
            player.position = { 400, 300 };
            PlayCollect();
        }
    }
}

void enemy_draw() {
    for (int i = 0; i < ENEMY_COUNT; i = i + 1) {
        DrawTextureEx(enemyTexture, enemies[i].position, 0.0f, 2.0f, WHITE);
    }
}

void enemy_cleanup() {
    UnloadTexture(enemyTexture);
}
