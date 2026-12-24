// Source exposure: mixed (declarations from other units; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the containers are the standard map and the array of an included header.
// SPDX-License-Identifier: CC0-1.0
// Callee58b0d0: GUESS(low); the name is the one the unit of 0x586960 declares for its call
// Entry58b0d0, ~Entry58b0d0, gEntries58b0d0, gCurrent58b0d0, gList58b0d0: GUESS(low)
#pragma once

#include <map>
#include <string>

#include "../../bscore/BSTArray.h"

// An object the named map owns; only its virtual destructor is used.
struct Entry58b0d0
{
    virtual ~Entry58b0d0();  // 00
};

// The owned objects, by name.
extern std::map<std::string, Entry58b0d0*> gEntries58b0d0;  // 0x3210e88
// A pointer that is cleared with the objects.
extern Entry58b0d0* gCurrent58b0d0;  // 0x3210e80
// An array that is emptied with the objects.
extern BSTArray<void*> gList58b0d0;  // 0x3210e98

// Deletes every named object and empties the containers.
void Callee58b0d0();  // compared: 0x58b0d0
