// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; symbol-file names (the 2013 linker map); member names of repository unit 0x9bb380 (bsscript/BSTScatterTableBase_9bb380); the included header bscore/IOManager.h, which draws on CommonLibSSE-NG declarations, labelled there; the header bsscript/BSTHashMap.h, cited in the labels, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// BGSConstructFormsInAllFilesMap, files, constructedForms, count, BGSConstructedForms: CRASHLOGGER_PDB(59818@2026.10.24); the class with these members at these offsets; that the constructor is this class's is a guess
// BSTHashMap_1fb5f0: GUESS(low) SYMBOLS(tesv-2013-map) STANDIN; partial view of BSTHashMap (bsscript/BSTHashMap.h), which declares no constructor
// capacity, freeCount, lastFree, sentinel, entries: GUESS(low); as repository unit 0x9bb380 names the members of the table in such a map
// Entry, unk00, unk08, unk20, arrays, g_chainEnd20791ec: GUESS(low); the global is not yet defined in this repository
// BSTArray: from bscore/IOManager.h, labelled there
// std::uint32_t, std::uint64_t, std::uint8_t: the standard library's own names
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/IOManager.h"

// guess: what the last entry of a chain points to, so that a null pointer can mark a free entry.
extern const std::uint8_t g_chainEnd20791ec[4];

// guess: a hash table whose entries form chains. The entries are not needed here.
class BSTHashMap_1fb5f0
{
public:
    struct Entry;

    // Starts without entries.
    BSTHashMap_1fb5f0() :
        capacity(0),
        freeCount(0),
        lastFree(0),
        sentinel(g_chainEnd20791ec),
        entries(nullptr)
    {}
    ~BSTHashMap_1fb5f0();  // callee at 0x1fd4e0, not reconstructed here

    std::uint64_t unk00;      // 00; nothing here uses unk00, unk08 or unk20, they only keep the offsets
    std::uint32_t unk08;      // 08
    std::uint32_t capacity;   // 0C
    std::uint32_t freeCount;  // 10
    std::uint32_t lastFree;   // 14
    const void*   sentinel;   // 18
    std::uint64_t unk20;      // 20
    Entry*        entries;    // 28
};
static_assert(offsetof(BSTHashMap_1fb5f0, sentinel) == 0x18, "BSTHashMap_1fb5f0::sentinel offset");
static_assert(sizeof(BSTHashMap_1fb5f0) == 0x30, "BSTHashMap_1fb5f0 size");

// guess: the forms that were built. What the arrays hold is not known here.
class BGSConstructedForms
{
public:
    BSTArray arrays[3];  // 00
};
static_assert(sizeof(BGSConstructedForms) == 0x48, "BGSConstructedForms size");

class BGSConstructFormsInAllFilesMap
{
public:
    // Starts with a table without entries, three empty arrays and a count of zero.
    BGSConstructFormsInAllFilesMap();  // compared: 0x1fb5f0

    BSTHashMap_1fb5f0   files;             // 00
    BGSConstructedForms constructedForms;  // 30
    std::uint32_t       count;             // 78
};
static_assert(offsetof(BGSConstructFormsInAllFilesMap, constructedForms) == 0x30, "BGSConstructFormsInAllFilesMap::constructedForms offset");
static_assert(offsetof(BGSConstructFormsInAllFilesMap, count) == 0x78, "BGSConstructFormsInAllFilesMap::count offset");
static_assert(sizeof(BGSConstructFormsInAllFilesMap) == 0x80, "BGSConstructFormsInAllFilesMap size");
