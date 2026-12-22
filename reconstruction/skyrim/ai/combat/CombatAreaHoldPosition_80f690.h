// Source exposure: mixed (the image's run-time type information; the pinned image listing; names from the repo unit for 0x80ef80).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatAreaHoldPosition, CombatAreaReference, CombatAreaRadius, CombatArea, CombatObject, NiRefObject: EXE_RTTI STANDIN; only what the constructor needs
// NiRefObject::DeleteThis, CombatObject::GetObjectType, CombatObject::SaveGame, CombatObject::LoadGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject::refCount, NiRefObject::unk0C, gRefObjectCount, gAreaTimerClock, AreaTimer, AreaTimer::aiTimer, AreaTimer::timer, AreaTimer::Start, AreaPoint, AreaPoint::x, AreaPoint::y, AreaPoint::z, AreaPlace, AreaPlace::position, AreaPlace::space, CombatArea::unk10, CombatArea::areaForm, CombatArea::unk20, CombatArea::unk28, CombatArea::unk2C, CombatArea::unk2D, CombatAreaRadius::location, CombatAreaRadius::radius, CombatAreaReference::reference, CombatAreaReference::unk54, kRadiusAreaType, kHoldPositionAreaType, kTimerSeconds, a_owner, a_location, a_radius, a_duration: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class TESForm;
class BGSSaveGameBuffer;
class BGSLoadGameBuffer;

extern volatile long gRefObjectCount;  // volatile: the interlocked intrinsic takes a volatile long pointer; live reference-counted objects
extern float         gAreaTimerClock;  // the clock an area timer starts from

struct AreaTimer
{
    // Starts stopped.
    AreaTimer() : aiTimer(0.0f), timer(0.0f) {}

    // Starts the timer at the current clock for the given time.
    void Start(float a_duration)
    {
        aiTimer = gAreaTimerClock;
        timer = a_duration;
    }

    float aiTimer;  // 00
    float timer;    // 04
};

struct AreaPoint
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// A position and the space that holds it.
struct AreaPlace
{
    AreaPoint position;  // 00
    TESForm*  space;     // 10
};
static_assert(sizeof(AreaPlace) == 0x18, "AreaPlace size");

class NiRefObject
{
public:
    NiRefObject() : refCount(0)
    {
        // Atomically count one more live object.
        _InterlockedIncrement(&gRefObjectCount);
    }

    virtual ~NiRefObject();
    virtual void DeleteThis();

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

class CombatObject : public NiRefObject
{
public:
    virtual std::uint32_t GetObjectType();
    virtual void          SaveGame(BGSSaveGameBuffer*);
    virtual void          LoadGame(BGSLoadGameBuffer*);
};

class CombatArea : public CombatObject
{
public:
    // Builds an area with no form and a stopped timer.
    explicit CombatArea(void* a_owner) : unk10(a_owner), areaForm(nullptr) {}

    void*         unk10;     // 10
    TESForm*      areaForm;  // 18
    AreaTimer     unk20;     // 20
    std::uint32_t unk28;     // 28
    std::uint8_t  unk2C;     // 2C
    std::uint8_t  unk2D;     // 2D
};

constexpr std::uint32_t kRadiusAreaType = 1;
constexpr std::uint32_t kHoldPositionAreaType = 3;

class CombatAreaRadius : public CombatArea
{
public:
    // Builds an area of the given radius around the location.
    CombatAreaRadius(void* a_owner, const AreaPlace& a_location, float a_radius) : CombatArea(a_owner)
    {
        unk28 = kRadiusAreaType;
        unk2C = 1;
        unk2D = 1;
        location.position.x = a_location.position.x;
        location.position.y = a_location.position.y;
        location.position.z = a_location.position.z;
        location.space = a_location.space;
        radius = a_radius;
    }

    AreaPlace location;  // 30
    float     radius;    // 48
};
static_assert(offsetof(CombatAreaRadius, radius) == 0x48, "CombatAreaRadius::radius offset");

constexpr float kTimerSeconds = 0.25f;

class CombatAreaReference : public CombatAreaRadius
{
public:
    // Builds a radius area with no reference and starts its timer.
    CombatAreaReference(void* a_owner, const AreaPlace& a_location, float a_radius)
        : CombatAreaRadius(a_owner, a_location, a_radius), reference(0)
    {
        unk20.Start(kTimerSeconds);
    }

    std::uint32_t reference;  // 50
    AreaTimer     unk54;      // 54
};

class CombatAreaHoldPosition : public CombatAreaReference
{
public:
    // Builds the hold-position area; defined in the .cpp.
    CombatAreaHoldPosition(void* a_owner, const AreaPlace& a_location, float a_radius);  // compared: 0x80f690
};
static_assert(sizeof(CombatAreaHoldPosition) == 0x60, "CombatAreaHoldPosition size");
