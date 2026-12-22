// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB layouts; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpPhysicsSystem, hkpPhysicsSystemWithContacts: EXE_RTTI
// hkpSystemArray, data, size, capacityAndFlags: STANDIN GUESS(low); an hkArray that keeps the data a packfile left in it
// GetVtable, unk10, unk20, unk30, unk40, unk58, unk60, unk68, name, buffer, flag, a_flag: GUESS(low); only the class sizes and the place of the name matter to this function
#pragma once

#include "hkbNode.h"

// Pointers to the members of a system, as the packfile stores them.
struct hkpSystemArray
{
    hkpSystemArray(hkFinishLoadedObjectFlag) {}

    void**       data;              // 00
    std::int32_t size;              // 08
    std::int32_t capacityAndFlags;  // 0C
};

class hkpPhysicsSystem : public hkReferencedObject
{
public:
    hkpPhysicsSystem(hkFinishLoadedObjectFlag a_flag) :
        hkReferencedObject(a_flag),
        unk10(a_flag),
        unk20(a_flag),
        unk30(a_flag),
        unk40(a_flag),
        name(a_flag)
    {}

    hkpSystemArray unk10;  // 10
    hkpSystemArray unk20;  // 20
    hkpSystemArray unk30;      // 30
    hkpSystemArray unk40;     // 40
    hkStringPtr    name;         // 50
    std::uint64_t  unk58;     // 58
    bool           unk60;       // 60
};
static_assert(sizeof(hkpPhysicsSystem) == 0x68, "hkpPhysicsSystem size");

class hkpPhysicsSystemWithContacts : public hkpPhysicsSystem
{
public:
    hkpPhysicsSystemWithContacts(hkFinishLoadedObjectFlag a_flag) :
        hkpPhysicsSystem(a_flag),
        unk68(a_flag)
    {}

    static const void* GetVtable();

    hkpSystemArray unk68;  // 68
};
static_assert(sizeof(hkpPhysicsSystemWithContacts) == 0x78, "hkpPhysicsSystemWithContacts size");
