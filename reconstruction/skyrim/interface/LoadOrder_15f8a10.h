// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// LoadOrder: EXE_RTTI; declared in OfflineLoadOrder_15def90.h, labelled there
// g_unk20db8b8: GUESS(low)
// g_noContentFound, ShownContents, items: GUESS(low)
#pragma once

#include <string>
#include <vector>

#include "LoadOrderArchive.h"
#include "LoadOrder_15f6f10.h"
#include "OfflineLoadOrder_15def90.h"

extern const char g_noContentFound[];  // data at 0x1b58dd0, the title of an empty page

// noinline: own body at 0x10d1b0; the image calls it out of line.
extern template std::string& std::string::assign(const char*, std::size_t);

// noinline: own body at 0x122120; the image calls it out of line.
extern template std::vector<CreationInfo>::vector(const std::vector<CreationInfo>&);

// The content the page shows. That a class holds the array is a guess: the clean-up after an exception calls 0x11cbe0, which only
// goes on to the array's destructor at 0x11d100, as the destructor of a class with that one member does.
struct ShownContents
{
    std::vector<CreationInfo> items;  // 00
};

extern float g_unk20db8b8;  // data at 0x20db8b8, declared as in SearchPage.h
