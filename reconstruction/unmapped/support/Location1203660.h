// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSPathingLocation, BSPathingLocation::clientData: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingLocation::unk00, BSPathingLocation::unk2C, Location1203660, Location1203660::Location1203660, Location1203660::holder30, Holder1203660, Holder1203660::Holder1203660, Holder1203660::ptr: GUESS(low); the class is not identified
#pragma once

#include <cstddef>
#include <cstdint>

class BSPathingLocation
{
public:
    BSPathingLocation();  // compared callee: 0x11b65c0

    std::uint8_t  unk00[0x2B];  // 00
    std::uint8_t  clientData;   // 2B
    std::uint32_t unk2C;        // 2C
};
static_assert(offsetof(BSPathingLocation, clientData) == 0x2B, "BSPathingLocation::clientData offset");
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// Holds a pointer that starts as null.
class Holder1203660
{
public:
    Holder1203660() : ptr(nullptr) {}

    void* ptr;  // 00
};

class Location1203660 : public BSPathingLocation
{
public:
    Location1203660();  // compared: 0x1203660

    Holder1203660 holder30;  // 30
};
static_assert(offsetof(Location1203660, holder30) == 0x30, "Location1203660::holder30 offset");
