// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names, through the included header; the pinned image listing).
// Code origin: adapted from bssystem/BSResource_20b300.cpp; the class derives from the one declared there, and the size comes from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSResource, BSResource::Location: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included header
// LocationTree_ed0ce0, LocationTree_ed0ce0::LocationTree_ed0ce0, LocationTree_ed0ce0::~LocationTree_ed0ce0: EXE_RTTI STANDIN; the image names it LocationTree, in an unnamed namespace of BSResource, with BSResource::Location as its base
// unk10, unk18: GUESS(low)
#pragma once

#include <cstdint>

#include "../../bssystem/BSResource_20b300.h"

// A resource location that adds two words to its base. The included header declares BSResource as a
// class, so a further member of it cannot be declared here; hence the name with the address.
// The table has further functions after the three that the included header declares; they are not declared here.
struct LocationTree_ed0ce0 : public BSResource::Location
{
    LocationTree_ed0ce0();

    // Does nothing of its own; the base class unmounts the location when it is still mounted.
    ~LocationTree_ed0ce0() override {}  // compared: 0xed0ce0

    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(LocationTree_ed0ce0) == 0x20, "the size its deleting destructor passes to the delete");
