#include <ninecraft/server/level_settings.h>

void apply_minecraft_level_settings(LevelSettings* settings, unsigned int seed, GAME_TYPE gameType, LEVEL_GENERATOR levelGenerator) {
    settings->seed = seed;
    settings->gameType = gameType;
    settings->generator = levelGenerator;
}