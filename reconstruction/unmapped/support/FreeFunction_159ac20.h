// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function159ac20, gSavePrefix, gAutosavePrefix, gQuicksavePrefix, HasPrefix, kSavePrefixLength, kAutosavePrefixLength, kQuicksavePrefixLength: GUESS(low)
// Owner: none established; its callers are near the save file entry code.
#pragma once

#include <cstddef>
#include <cstring>

// Lengths of the three prefixes, without the terminator.
constexpr std::size_t kSavePrefixLength = 4;
constexpr std::size_t kAutosavePrefixLength = 8;
constexpr std::size_t kQuicksavePrefixLength = 9;

extern const char gSavePrefix[];
extern const char gAutosavePrefix[];
extern const char gQuicksavePrefix[];

// Says whether a name is present and starts with the prefix, ignoring case.
inline bool HasPrefix(const char* a_name, const char* a_prefix, std::size_t a_length)
{
    return a_name && _strnicmp(a_name, a_prefix, a_length) == 0;
}

// Says whether a file name lacks all three of the game's own save name prefixes.
bool Function159ac20(const char* a_name);  // compared: 0x159ac20
