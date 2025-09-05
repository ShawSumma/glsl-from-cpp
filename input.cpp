enum TileID : u16 {
    TID_AIR = 0,
    TID_WATER = 1,
    TID_ROCK = 2,
    TID_GLASS = 3,
    TID_FIRE = 4,
    TID_SPIGOT = 5,
    TID_OIL = 6,
    TID_SAND = 7,
    TID_MIRROR = 8,
    // just like air, but without the carbs!
    // just like air, but not a fluid - so fluids cannot fall into it. used for testing.
    TID_FAKE_AIR = 9,
    TID_DIAMOND = 10,
    TID_SALT = 11,
    TID_LADDER = 12,

    TID_CONVERTER = 13, // converts one tile into another

    // this is used in the shader to populate all non-existant chunks with this tile.
    // this tile must not interact with any other tiles - it is meant to be inert and immovable
    TID_BARRIER = 14,

    TID_MERCURY = 15,
    // kills player
    TID_SPIKE = 16,
    TID_GRASS = 17,
    // this is the tile type the player turns into
    TID_PLAYER = 18,
    TID_DIRT = 19,
    TID_TREE_TRUNK = 20,
    TID_TREE_LEAVES = 21,
    TID_SNOW = 22,

    TID_RUBY = 23,        /*   PO-KE-MON !   */
    TID_SAPPHIRE = 24,
    TID_EMERALD = 25,

    // HEY! LISTEN!  remember to make an entry in init_tile_data() - tile_data.cpp
    // HEY! LISTEN!  remember to make an entry in get_tile_name() - tile.cpp
    // HEY! LISTEN!  remember to make an entry in get_tile_string_abbrev() - tile_data.cpp

    // HEY! LISTEN!  remember to make an entry in init_tile_colors() - tile_data.cpp
    // HEY! LISTEN!  remember to update render_chunks.comp

    // keep last
    TID_NUM,
};

enum Other {
    FOO,
    BAR,
    BAZ
};
