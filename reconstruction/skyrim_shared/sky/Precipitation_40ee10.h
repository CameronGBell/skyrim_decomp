// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Adapted bodies: Precipitation::~Precipitation, the body of the merged unit skyrim_shared/sky/Precipitation_4102d0.cpp, which compares the deleting destructor.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Precipitation: CRASHLOGGER_PDB(59818@2026.10.24); a short view of the class, which the merged Precipitation_4102d0.h declares in full
// Precipitation::currentPrecip, Precipitation::lastPrecip, NiAVObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OcclusionMapData, Precipitation::unk08, Precipitation::occlusion, Precipitation::unk80: STANDIN GUESS(low); as in that merged header
// SharedNode40ee10, SharedNode40ee10::~SharedNode40ee10, SharedNode40ee10::operator=, SharedNode40ee10::ptr, OcclusionMapData::unk00, object, old, a_object: GUESS(low); a counted pointer to a scene object
// NiRefObject: from the merged header gamebryo/nimain/NiPointer.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"

class NiAVObject : public NiRefObject
{
};

// Holds one count on a scene object.
class SharedNode40ee10
{
public:
    ~SharedNode40ee10()
    {
        NiAVObject* const object = ptr;
        if (object) {
            object->DecRefCount();
        }
    }

    SharedNode40ee10& operator=(NiAVObject* a_object)
    {
        if (ptr != a_object) {
            if (a_object) {
                a_object->IncRefCount();
            }
            NiAVObject* const old = ptr;
            ptr = a_object;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    NiAVObject* ptr;  // 00
};

class OcclusionMapData
{
public:
    ~OcclusionMapData();  // external: 0x4101d0

    std::uint8_t unk00[0x60];  // 00
};
static_assert(sizeof(OcclusionMapData) == 0x60, "OcclusionMapData size");

class Precipitation
{
public:
    virtual ~Precipitation();  // compared: 0x40ee10

    std::uint8_t     unk08[0x8];     // 08
    OcclusionMapData occlusion;      // 10
    SharedNode40ee10 currentPrecip;  // 70
    SharedNode40ee10 lastPrecip;     // 78
    std::uint8_t     unk80[0x10];    // 80
};
static_assert(offsetof(Precipitation, currentPrecip) == 0x70, "Precipitation::currentPrecip offset");
static_assert(sizeof(Precipitation) == 0x90, "Precipitation size");
