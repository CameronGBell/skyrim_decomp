// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; sibling decompilations named only through the origin check's resemblance report, not opened).
// Code origin: original reconstruction from the pinned image listing
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// PathFollowerStateTurnToAngle, IPathFollowerState: CRASHLOGGER_PDB(59818@2026.10.24)
// PathFollowerStateTurnToAngle::Function1246930, TurnToAngleData1246930, TurnToAngleData1246930::Function12445e0, TurnToAngleData1246930::Function12442d0, TurnToAngleData1246930::unk00, TurnToAngleData1246930::unk04, TurnToAngleData1246930::unk10, TurnToAngleData1246930::unk14, PathFollowerContext1246930, PathFollowerContext1246930::unk00, PathFollowerContext1246930::unk0C, PathFollowerContext1246930::unk18, PathFollowerContext1246930::unk20, PathFollowerContext1246930::unk28, PathFollowerContext1246930::unk30, PathFollowerOutput1246930, PathFollowerOutput1246930::unk00 to PathFollowerOutput1246930::unk30, PathFollowerOutput1246930::unk24, PathFollowerOutput1246930::unk2C, PathingObject1246930, PathingObject1246930::unkF8, RefCountedObject1246930, RefCountedObject1246930::unk0C, MovementInterfaceKey, g_movementInterfaceKey3350908, MovementOwner, MovementOwner::QueryInterface, MovementOwner::Unk01, MovementOwner::Unk02, PathInterface3350908, PathInterface3350908::Unk01, PathInterface3350908::Slot02, NiPoint3, x, y, z, unk08, a_rhs, a_key, a_actor, a_target, a_context, a_out: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../../reconstruction/bscore/BSTSmartPointer_739a40.h"

struct NiPoint3
{
    NiPoint3(const NiPoint3& a_rhs) :
        x(a_rhs.x),
        y(a_rhs.y),
        z(a_rhs.z)
    {
    }

    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct MovementInterfaceKey;
extern MovementInterfaceKey g_movementInterfaceKey3350908;

class PathInterface3350908
{
public:
    virtual ~PathInterface3350908();  // 00
    virtual void Unk01();             // 01
    virtual bool Slot02();            // 02
};

class MovementOwner
{
public:
    virtual ~MovementOwner();  // 00
    virtual void Unk01();      // 01
    virtual void Unk02();      // 02
    // Returns the owner's implementation of the interface the key names, or null.
    virtual void* QueryInterface(MovementInterfaceKey* a_key);  // 03
};

// A shared object whose count sits after its virtual table.
class RefCountedObject1246930 : public BSIntrusiveRefCounted
{
public:
    virtual ~RefCountedObject1246930();  // 00

    // 0C
    std::uint32_t unk0C;
};
static_assert(sizeof(RefCountedObject1246930) == 0x10, "RefCountedObject1246930 is 0x10 bytes");

class PathingObject1246930
{
public:
    // 00
    std::uint8_t unk00[0xF8];
    // F8
    RefCountedObject1246930* unkF8;
};

// What the path follower hands to its current state.
struct PathFollowerContext1246930
{
    // 00
    std::uint8_t unk00[0xC];
    // 0C
    NiPoint3 unk0C;
    // 18
    PathingObject1246930* unk18;
    // 20
    std::uint64_t unk20;
    // 28
    void* unk28;
    // 30
    MovementOwner* unk30;
};
static_assert(offsetof(PathFollowerContext1246930, unk30) == 0x30, "unk30 sits at 0x30");

// What the state reports back to the path follower.
struct PathFollowerOutput1246930
{

    float unk00;                // 00
    NiPoint3 unk04;             // 04
    float unk10;                // 10
    float unk14;                // 14
    NiPoint3 unk18;             // 18
    std::uint32_t unk24;        // 24
    float unk28;                // 28
    std::uint32_t unk2C;        // 2C
    BSTSmartPointer<RefCountedObject1246930> unk30;  // 30
};
static_assert(offsetof(PathFollowerOutput1246930, unk30) == 0x30, "unk30 sits at 0x30");

// The turn parameters the state stores.
struct TurnToAngleData1246930
{
    bool Function12445e0(void* a_actor) const;                      // callee at 0x12445e0
    void Function12442d0(void* a_actor, NiPoint3& a_target) const;  // callee at 0x12442d0

    std::uint32_t unk00;  // 00
    NiPoint3 unk04;       // 04
    std::uint32_t unk10;  // 10
    float unk14;          // 14
};
static_assert(sizeof(TurnToAngleData1246930) == 0x18, "TurnToAngleData1246930 is 0x18 bytes");

class IPathFollowerState
{
public:
    virtual ~IPathFollowerState();  // 00
};

class PathFollowerStateTurnToAngle : public IPathFollowerState
{
public:
    // Returns 1 when the state is finished; otherwise fills a_out with the turn to make.
    std::uint32_t Function1246930(PathFollowerContext1246930* a_context, PathFollowerOutput1246930* a_out);  // compared: 0x1246930

    // 08
    TurnToAngleData1246930 unk08;
};
static_assert(sizeof(PathFollowerStateTurnToAngle) == 0x20, "PathFollowerStateTurnToAngle is 0x20 bytes");
