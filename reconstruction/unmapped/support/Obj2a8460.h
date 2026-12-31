// Source exposure: mixed (pinned image and community, sibling and CrashLogger PDB declarations through shared headers).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj2a8460, Function2a8460, Read2a8460, Replace2a8460: STANDIN GUESS(low)
// g_usedData31a5800, g_usedKeys31a5808, g_data31a5b20, file, count, animated, fallback: GUESS(low)
// scratch, values, keys, data, i, word, bytes, Pair2a8460, time, value, Value, result: GUESS(low)
// NiFloatInterpolator, NiFloatData, NiLinFloatKey, g_floatKeys_31cf0e0, AutoScrapBuffer, kScratchAlignment, QPtr,
// Function10c240, MemoryManager, IncRefCount, TESFile, isBigEndian: labelled in shared headers
#pragma once
#include "gamebryo/nianimation/NiLinFloatKey_19bc0.h"
#include "gamebryo/nianimation/NiFloatData_f60fa0.h"
#include "gamebryo/nianimation/NiFloatInterpolator_f61520.h"
#include "skyrim_shared/forms/TESFile_1c9b20.h"
#include "bscore/AutoScrapBuffer_117f070.h"
#include "FreeFunction_10c240.h"
#include <cstring>
#include <intrin.h>

extern unsigned g_usedData31a5800;
extern unsigned g_usedKeys31a5808;
extern NiFloatData g_data31a5b20[3962];

// Plain records in scratch storage, before the endian conversion.
struct Pair2a8460
{
    float time;
    float value;

    // Return the sampled value without its timestamp.
    float Value() const { return value; }
};
static_assert(sizeof(Pair2a8460) == sizeof(NiLinFloatKey), "two floats per key");

bool Read2a8460(TESFile*, void*, unsigned);  // 0x1cdd10
// NiFloatData_f60d00.h only has an opaque prefix. Use the factory layout
// with a live NiObject base here and declare the key replacement as a call.
void Replace2a8460(NiFloatData*, NiFloatKey*, unsigned, int);  // 0xf60d00

struct Obj2a8460
{
    static NiFloatInterpolator* Function2a8460(TESFile* file, unsigned& count, bool animated, float fallback);
};
