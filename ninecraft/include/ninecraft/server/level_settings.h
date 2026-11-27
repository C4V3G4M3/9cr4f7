typedef enum {
    GAME_TYPE_SURVIVAL = 0,
    GAME_TYPE_CREATIVE
} GAME_TYPE;

typedef enum {
    LEVEL_GENERATOR_LEGACY = 0,
    LEVEL_GENERATOR_INFINITE,
    LEVEL_GENERATOR_FLAT,
    LEVEL_GENERATOR_NETHER
} LEVEL_GENERATOR;

typedef struct {
    unsigned int seed;
    GAME_TYPE gameType;
    LEVEL_GENERATOR generator;
    int loadedInCreative;
    int filler;
    int dayCycle;
    int eduWorld;
    int filler2[12];
} LevelSettings;

extern void apply_minecraft_level_settings(LevelSettings* settings, unsigned int seed, GAME_TYPE gameType, LEVEL_GENERATOR levelGenerator);