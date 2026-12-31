// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the Fallout 3 and Fallout 4 siblings, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatAreaStandard, CombatAreaRadius, CombatArea, CombatObject: EXE_RTTI
// NiRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// CombatAreaStandard::ctor, AITimer: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject::DeleteThis, CombatObject::GetObjectType, CombatObject::SaveGame, CombatObject::LoadGame, NiPoint3, x, y, z, AITimer::aiTimer, AITimer::timer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// niRefObjectTotalCount: GUESS(low); the global count at RVA 0x331c620, NiRefObject::ms_totalObjects in gamebryo/nimain/NiRefObject.h
// gCombatAreaStandardRadius, AreaLocation, position, space, location, radius, refCount, unk0C, unk10, areaForm, unk20, unk28, unk2C, unk2D, a_owner, a_location, a_radius: GUESS(low)
// CombatObject, CombatArea, CombatAreaRadius, CombatAreaStandard: STANDIN GUESS(low); inline constructors no shared header has
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141b5cbe0.cpp:35 resembles NiRefObject::NiRefObject (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

class TESForm;

extern "C" long niRefObjectTotalCount;
extern float    gCombatAreaStandardRadius;

struct AITimer
{
    float aiTimer;  // 00
    float timer;    // 04
};

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08

    NiPoint3() = default;
    NiPoint3(const NiPoint3& a_rhs) :
        x(a_rhs.x),
        y(a_rhs.y),
        z(a_rhs.z)
    {
    }

    // Copies one component at a time.
    inline NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }
};

// A position and the space that holds it.
struct AreaLocation
{
    NiPoint3 position;  // 00
    TESForm* space;     // 10
};
static_assert(sizeof(AreaLocation) == 0x18, "AreaLocation size");

class NiRefObject
{
public:
    // Counts every live reference-counted object.
    NiRefObject() :
        refCount(0)
    {
        // the global object count is shared between threads
        _InterlockedIncrement(&niRefObjectTotalCount);
    }

    // A copy starts with a count of its own.
    NiRefObject(const NiRefObject&) :
        NiRefObject()
    {
    }

    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

class CombatObject : public NiRefObject
{
public:
    virtual std::uint32_t GetObjectType() = 0;          // 02
    virtual void          SaveGame(void* a_buffer);  // 03
    virtual void          LoadGame(void* a_buffer);  // 04
};

class CombatArea : public CombatObject
{
public:
    // Starts an area for the owner, with no form and a cleared timer.
    CombatArea(void* a_owner) :
        unk10(a_owner),
        areaForm(nullptr),
        unk20()
    {
    }

    void*         unk10;     // 10
    TESForm*      areaForm;  // 18
    AITimer       unk20;     // 20
    std::uint32_t unk28;     // 28
    std::uint8_t  unk2C;     // 2C
    std::uint8_t  unk2D;     // 2D
};

class CombatAreaRadius : public CombatArea
{
public:
    // Places a radius area at a location.
    CombatAreaRadius(void* a_owner, const AreaLocation& a_location, float a_radius) :
        CombatArea(a_owner)
    {
        unk28 = 1;
        unk2C = 1;
        unk2D = 1;
        location = a_location;
        radius = a_radius;
    }

    AreaLocation location;  // 30
    float        radius;    // 48
};
static_assert(offsetof(CombatAreaRadius, radius) == 0x48, "CombatAreaRadius::radius offset");

class CombatAreaStandard : public CombatAreaRadius
{
public:
    CombatAreaStandard(void* a_owner, const AreaLocation& a_location);  // compared: 0x80f1f0
};
static_assert(sizeof(CombatAreaStandard) == 0x50, "CombatAreaStandard size");
