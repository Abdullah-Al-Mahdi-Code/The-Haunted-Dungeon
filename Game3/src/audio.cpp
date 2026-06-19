#include "raylib.h"

struct MusicPlayer {
    Music bgMusic;
    Sound sudden;
};
MusicPlayer audio;

void audio_init() {
    InitAudioDevice();
    audio.bgMusic = LoadMusicStream("assets/BackGround.mp3");
    audio.sudden = LoadSound("assets/hit.ogg");
    audio.bgMusic.looping = true;
    PlayMusicStream(audio.bgMusic);
}

void UpdateMusic() {
    UpdateMusicStream(audio.bgMusic);
}

void PlayCollect() {
    PlaySound(audio.sudden);
}

void MusicClean() {
    UnloadMusicStream(audio.bgMusic);
    UnloadSound(audio.sudden);
    CloseAudioDevice();
}
