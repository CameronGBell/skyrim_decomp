// Source exposure: mixed (pinned image and community, FNV sibling and CrashLogger and Fallout 4 PDB declarations through shared headers).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Objbf2f80, Functionbf2f80, Entrybf2f80, Tracksbf2f80, Outputbf2f80, Comparebf2f80: GUESS(low) STANDIN
// trackName, unknown, prefix, tracks, names, mapping, source, compare, out: GUESS(low)
// g_file1a09d90, g_counts1a09d70, g_names1a09db0, g_bone1a09dd8, g_missing1a09df0: GUESS(low)
// text, stream, i, j, found, key, operator<<: GUESS(low)
// hkaBone::name: OBSERVED; as recorded in hkaRagdollInstance_bf34e0.h from the class description. Also confirmed in powerof3/CommonLibSSE after drafting.
// hkaBone: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); as credited in hkaSkeleton_bf2d40.h
// hkStringPtr, Text, hkaSkeleton_bf2d40, hkArray, hkErrStream, hkOstream, g_hkError, Message: labelled in shared headers
#pragma once
#include "bshavok/hkaSkeleton_bf2d40.h"
#include "bshavok/FreeFunction_aa7040.h"
#include "bshavok/hkStringPtr_aa7850.h"

extern const char g_file1a09d90[], g_counts1a09d70[], g_names1a09db0[], g_bone1a09dd8[], g_missing1a09df0[];
hkOstream& operator<<(hkOstream&, int);  // 0xaaf0d0

// Complete the forward declaration in hkaSkeleton_bf2d40.h. The nested Bone
// of hkaRagdollInstance_bf34e0.h uses a different hkReferencedObject header.
class hkaBone
{
public:
    hkStringPtr name;
    unsigned char unknown[8];
};

struct Entrybf2f80
{
    hkStringPtr trackName;
    unsigned char unknown[16];
};
struct Tracksbf2f80
{
    unsigned char prefix[0x10];
    hkArray<void*> tracks;
    unsigned char unknown[8];
    hkArray<Entrybf2f80> names;
};
static_assert(sizeof(hkaBone) == 0x10, "bone stride");
static_assert(sizeof(Entrybf2f80) == 0x18, "track name stride");
struct Outputbf2f80
{
    unsigned char prefix[0x20];
    hkArray<short> mapping;
};

using Comparebf2f80 = int (*)(const char*, const char*);
struct Objbf2f80
{
    static int Functionbf2f80(const hkaSkeleton_bf2d40& source, const Tracksbf2f80& tracks, Comparebf2f80 compare, Outputbf2f80& out);
};
