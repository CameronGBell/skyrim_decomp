// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Owner56ee80, Owner56ee80::Function56ee80, Source56ee80, Part56ee80, Data56ee80, Callee56c160, g_value56ee80, unk00, unk04, part04, x, y, z, v04, v08, v0C, v10, id, negX, negY, negZ, lengthSquared: GUESS(low) STANDIN; only what the code uses is declared
// a_data, a_part, a_source: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// A global word that the function copies into the first slot of its data.
extern std::uint32_t g_value56ee80;

// The part of the owner at offset 4; only the call below uses it as a whole.
struct Part56ee80
{
    std::uint32_t unk04[9];
};

// The data handed to the callee.
struct Data56ee80
{
    std::uint32_t id;
    float v04;
    float v08;
    float v0C;
    float negX;
    float negY;
    float negZ;
    float lengthSquared;
    float v10;
};

// The source of the four copied floats, as a partial view.
struct Source56ee80
{
    float unk00;
    float v04;
    float v08;
    float v0C;
    float v10;
};

// Callee at 0x56c160: guess: takes the part and the data; declared only, not reconstructed here.
void Callee56c160(Part56ee80* a_part, const Data56ee80* a_data);

class Owner56ee80
{
public:
    void Function56ee80(const Source56ee80* a_source);  // compared: 0x56ee80; builds the data from the source and the negated vector and passes it on

    std::uint32_t unk00;
    Part56ee80 part04;
    float x;  // 28
    float y;  // 2C
    float z;  // 30
};
