// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TESTrapListener, TESTrapListener::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSZoneTargetListener, bhkTrapListener, bhkEntityListener, hkpEntityListener, hkpPhantomListener: EXE_RTTI
// TrapNode_408940, TrapMember20_408940, head30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TrapNode_408940
{
public:
    virtual ~TrapNode_408940();

    uint8_t unk08[0x08];
    TrapNode_408940* next10;
};

static_assert(offsetof(TrapNode_408940, next10) == 0x10, "next10 offset");

struct TrapMember20_408940
{
    ~TrapMember20_408940();

    uint8_t unk00[0x08];
};

static_assert(sizeof(TrapMember20_408940) == 0x08, "TrapMember20_408940 size");

class BGSZoneTargetListener
{
public:
    virtual ~BGSZoneTargetListener();

    uint8_t unk08[0x08];
};

static_assert(sizeof(BGSZoneTargetListener) == 0x10, "BGSZoneTargetListener size");

class hkpEntityListener
{
public:
    virtual ~hkpEntityListener() {}

    uint8_t unk08[0x08];
};

class bhkEntityListener : public hkpEntityListener
{
};

class bhkTrapListener : public bhkEntityListener
{
public:
    TrapMember20_408940 member20;
};

static_assert(sizeof(bhkTrapListener) == 0x18, "bhkTrapListener size");

class hkpPhantomListener
{
public:
    virtual ~hkpPhantomListener() {}
};

class TESTrapListener
    : public BGSZoneTargetListener,
      public bhkTrapListener,
      public hkpPhantomListener
{
public:
    ~TESTrapListener() override;  // compared: 0x408940 (scalar deleting destructor)

    TrapNode_408940* head30;
    uint8_t unk38[0x08];
};

static_assert(offsetof(TESTrapListener, member20) == 0x20, "member20 offset");
static_assert(offsetof(TESTrapListener, head30) == 0x30, "head30 offset");
static_assert(sizeof(TESTrapListener) == 0x40, "TESTrapListener size");
