// Source exposure: mixed (pinned image and community, sibling and CrashLogger PDB declarations through shared headers).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj2a8740, Function2a8740, Read2a8740, Replace2a8740, Record2a8740: STANDIN GUESS(low)
// g_usedData31a5804, g_usedKeys31a580c, g_data31cc630, kColorKeyCapacity, kColorDataCapacity: GUESS(low)
// file, count, animated, fallback, scratch, records, keys, data, i, word, bytes, time, color, HasColor, result: GUESS(low)
// NiColorInterpolator, NiColorData, NiColorA, NiLinColorKey, g_colorKeys_31db5d0, AutoScrapBuffer, kScratchAlignment, QPtr,
// Function10c240, MemoryManager, IncRefCount, TESFile, isBigEndian: labelled in shared headers
#pragma once
#include "gamebryo/nianimation/NiLinColorKey_19b80.h"
#include "gamebryo/nianimation/NiColorData_f61e40.h"
#include "gamebryo/nianimation/NiColorInterpolator_f62610.h"
#include "skyrim_shared/forms/TESFile_1c9b20.h"
#include "bscore/AutoScrapBuffer_117f070.h"
#include "FreeFunction_10c240.h"
#include <cstring>
#include <intrin.h>

constexpr unsigned kColorKeyCapacity = 725;
constexpr unsigned kColorDataCapacity = 273;
static_assert(sizeof(g_colorKeys_31db5d0) == kColorKeyCapacity * sizeof(NiLinColorKey), "the key pool holds 725 keys");

extern unsigned g_usedData31a5804;
extern unsigned g_usedKeys31a580c;
extern NiColorData g_data31cc630[kColorDataCapacity];

// Plain records in scratch storage, before the endian conversion.
struct Record2a8740
{
    float time;      // 00
    NiColorA color;  // 04

    // Tell whether the sampled color is a_color.
    bool HasColor(const NiColorA& a_color) const
    {
        return a_color.Red_0 == color.Red_0 && a_color.Green_4 == color.Green_4 && a_color.Blue_8 == color.Blue_8
            && a_color.Alpha_C == color.Alpha_C;
    }
};
static_assert(sizeof(Record2a8740) == sizeof(NiLinColorKey), "a time and four color channels per key");

bool Read2a8740(TESFile*, void*, unsigned);  // 0x1cdd10
// The key replacement, declared as a call that takes the data object.
void Replace2a8740(NiColorData*, NiColorKey*, unsigned, int);  // 0xf61f60

struct Obj2a8740
{
    static NiColorInterpolator* Function2a8740(TESFile* file, unsigned& count, bool animated, const NiColorA& fallback);
};
