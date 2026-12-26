// Source exposure: mixed (the pinned image listing; through bscore/BSUserContent_584ba0.h: sibling game-code names and bodies, 2013 map names, CrashLogger PDB names, community headers, type information of the image).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function6040c0, Function647570, FileFinder6040c0, FileFinder6040c0::Find, Name6040c0::data, g_string18f38e4, g_fileFinder33016a0, a_content, a_first, a_second, a_label, a_name, a_path, a_flags, a_limit, a_out, name: GUESS(low)
// Name6040c0: GUESS(low) STANDIN; the pooled string of bscore/BSFixedString.h, with the constructor written in place
#pragma once

#include "../../bscore/BSUserContent_584ba0.h"
#include "FreeFunction_ec0250.h"
#include "IdTextPair_97f40.h"

#include <cstdint>

// The engine's pooled string, for a function that receives one.
class Name6040c0
{
public:
    Name6040c0() : data(nullptr) {}
    ~Name6040c0();  // callee at 0xeb1100, declared only

    const char* data;  // 00
};

// Looks for a file in the game's folders.
class FileFinder6040c0
{
public:
    std::uint32_t Find(const char* a_name, char* a_path, std::uint32_t a_flags, std::int32_t a_limit);  // callee at 0xeb3a20, declared only
};

extern FileFinder6040c0* g_fileFinder33016a0;  // data at 0x33016a0
extern const char g_string18f38e4[];           // data at 0x18f38e4

void Function647570(BSPlatform::TextPairKey a_first, IdText_97f40 a_second, const char* a_label, Name6040c0* a_out);  // callee at 0x647570

void Function6040c0(BSPlatform::TextPairKey a_content, IdText_97f40 a_first, IdText_97f40 a_second);  // compared: 0x6040c0
