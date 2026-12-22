// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x56ee80 (unmapped/support/Owner56ee80_56ee80): source copied, names replaced by placeholders, and the values that differ set to this function's; declarations added where its code needs them.
// Owner56f130, Owner56f130::Function56f130, Source56f130, Part56f130, Data56f130, Callee56daa0, g_value56f130, unk00, unk04, unk28, part04, x, y, z, v04, v08, v0C, v10, id, negX, negY, negZ, lengthSquared: GUESS(low) STANDIN; only what the code uses is declared
// a_data, a_part, a_source: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// A global word that the function copies into the first slot of its data.
extern std::uint32_t g_value56f130;

// The part of the owner at offset 4; only the call below uses it as a whole.
struct Part56f130
{
    std::uint32_t unk04[9];
};

// The data handed to the callee.
struct Data56f130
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
struct Source56f130
{
    float unk00;
    float v04;
    float v08;
    float v0C;
    float v10;
};

// Callee at 0x56daa0: guess: takes the part and the data; declared only, not reconstructed here.
void Callee56daa0(Part56f130* a_part, const Data56f130* a_data);

class Owner56f130
{
public:
    void Function56f130(const Source56f130* a_source);  // compared: 0x56f130; builds the data from the source and the negated vector and passes it on

    std::uint32_t unk00;
    Part56f130 part04;
    std::uint32_t unk28;  // 28
    float x;  // 2C
    float y;  // 30
    float z;  // 34
};
