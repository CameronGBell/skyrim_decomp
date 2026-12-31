// Source exposure: binary-analysis (pinned local image).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction.
// TESObjectCELL_2c40c0, File2c40c0: STANDIN GUESS(low)
// Function2c40c0, File, Format2c40c0, prefix2c40c0, format2c40c0, suffix2c40c0, name, path, output, length, file: GUESS(low)
// BSString and Assign are declared and labelled in bscore/BSString_5bdd80.h and its includes.
#pragma once
#include "bscore/BSString_5bdd80.h"

struct File2c40c0
{
    unsigned char unk00[0x58];
    char name[260];
};

extern const char prefix2c40c0[];
extern const char format2c40c0[];
extern const char suffix2c40c0[];
int Format2c40c0(char*, std::size_t, const char*, ...);

struct TESObjectCELL_2c40c0
{
    File2c40c0* File(unsigned);
    void Function2c40c0(BSString& output);
};
