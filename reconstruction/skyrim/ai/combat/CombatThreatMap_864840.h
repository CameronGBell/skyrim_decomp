// Source exposure: mixed (the pinned image listing; run-time type information; community declarations; CrashLogger PDB names; FO4 PDB and 2013 map names of the shape classes; a Fallout 4 sibling name; sibling resemblances found by the origin check, not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatThreat: EXE_RTTI STANDIN; partial view
// CombatThreatMap, GetAverageThreatLevel, RegisterThreatsInView, GetHeading: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger has GetAverageThreatLevel and RegisterThreatsInView as members of CombatMagicCasterWard, but the only caller passes the threat map of the combat manager as the object
// CombatUtilities, CalculateAnticipatedLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged skyrim_shared/actors/CombatUtilities_869020.h
// CombatMathUtilities, Shape, LineSegment, Capsule, Start, Vector, fSquaredLength, Segment, fRadius, mShape, Translation: SYMBOLS(fo4-pdb); through the merged skyrim/ai/SweptShape_56b580.h
// SweptShape: SYMBOLS(tesv-2013-map)
// ActorValue::kHealth (ActorValueOwner::kHealth here): COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor, ActorValueOwner, GetActorValue, NiPoint3, x, y, z, NiPointer, NiRefObject, DeleteThis, ActorHandle, GetPosition: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// uiType, g_type32049a4, g_type32049b4, g_zeroPoint331c458, GetSweptShape566ce0, CreateHandle687400, ThreatTable, ThreatsInView, ThreatList, threatLevel, refCount: GUESS(low)
// actor, handle, shape, time, threats, heading, position, location, movement, total, value, i, object, a_actor, a_time, a_threats, a_shape, a_location, a_movement, a_view, a_rhs, a_x, a_y, a_z, a_value, allocator, data, capacity, size, freeCount, table, unk members, Slot00, last: GUESS(low)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:33 resembles NiPoint3::operator- (found by the origin check; nothing was adapted from it; MIT)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 resembles NiPoint3::operator- (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 resembles NiPoint3::operator- (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:104 resembles NiPoint3::operator- (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140050000_8_f4.cpp:181 resembles NiPointer::~NiPointer (found by the origin check; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../../bscore/ForEachResult.h"

class NiPoint3
{
public:
    NiPoint3() {}
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    NiPoint3 operator-(const NiPoint3& a_rhs) const { return NiPoint3(x - a_rhs.x, y - a_rhs.y, z - a_rhs.z); }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

extern const NiPoint3 g_zeroPoint331c458;  // data at 0x331c458

// The type numbers of a capsule and of a moving capsule, handed out at start-up.
extern std::uint32_t g_type32049a4;  // data at 0x32049a4
extern std::uint32_t g_type32049b4;  // data at 0x32049b4

namespace CombatMathUtilities
{
// The merged shapes in skyrim/ai/SweptShape_56b580.h have no default constructors, and their base class splits its first four bytes into three members.
class Shape
{
public:
    explicit Shape(std::uint32_t a_type) : uiType(a_type) {}

    std::uint32_t uiType;  // 00
};

class LineSegment
{
public:
    LineSegment() : Start(g_zeroPoint331c458), Vector(g_zeroPoint331c458), fSquaredLength(0.0f) {}

    NiPoint3 Start;           // 00
    NiPoint3 Vector;          // 0C
    float    fSquaredLength;  // 18
};

class Capsule : public Shape
{
public:
    Capsule() : Shape(g_type32049a4), fRadius(0.0f) {}

    LineSegment Segment;  // 04
    float       fRadius;  // 20
};
static_assert(sizeof(Capsule) == 0x24, "Capsule size");

// The room that a shape covers while it moves.
template <class T>
class SweptShape : public Shape
{
public:
    SweptShape() : Shape(g_type32049b4), Translation(g_zeroPoint331c458) {}

    T        mShape;       // 04
    NiPoint3 Translation;  // 28 when T is Capsule
};
static_assert(sizeof(SweptShape<Capsule>) == 0x34, "SweptShape<Capsule> size");
}  // namespace CombatMathUtilities

using MovingCapsule = CombatMathUtilities::SweptShape<CombatMathUtilities::Capsule>;

class ActorValueOwner
{
public:
    static constexpr std::int32_t kHealth = 24;

    virtual void  Slot00();                             // 00
    virtual float GetActorValue(std::int32_t a_value);  // 01
};

// Names a reference through the handle table.
class ActorHandle
{
public:
    ActorHandle(const ActorHandle& a_rhs) : value(a_rhs.value) {}
    ~ActorHandle() {}

    std::uint32_t value;  // 00
};

class Actor
{
public:
    ActorHandle CreateHandle687400();                                                     // callee at 0x687400
    float       GetHeading();                                                             // callee at 0x6add10
    void        GetSweptShape566ce0(const NiPoint3& a_movement, MovingCapsule& a_shape);  // callee at 0x566ce0

    const NiPoint3& GetPosition() const { return position; }

    std::uint8_t    unk00[0x54];  // 00
    NiPoint3        position;     // 54
    std::uint8_t    unk60[0x58];  // 60
    ActorValueOwner valueOwner;   // B8
};
static_assert(offsetof(Actor, position) == 0x54, "Actor::position offset");
static_assert(offsetof(Actor, valueOwner) == 0xB8, "Actor::valueOwner offset");

class CombatUtilities
{
public:
    static void CalculateAnticipatedLocation(Actor* a_actor, float a_time, NiPoint3& a_location);  // callee at 0x869020
};

// Something that may soon hurt a fighter.
class CombatThreat
{
public:
    virtual ~CombatThreat();    // 00
    virtual void DeleteThis();  // 01

    // volatile: CommonLibSSE-NG (b93280e, MIT) declares the reference count of NiRefObject volatile.
    volatile long refCount;     // 08
    std::uint8_t  unk0C[0x28];  // 0C
    float         threatLevel;  // 34
};
static_assert(offsetof(CombatThreat, threatLevel) == 0x34, "CombatThreat::threatLevel offset");

template <class T>
class NiPointer
{
public:
    ~NiPointer()
    {
        T* const last = object;
        // atomic: the count is shared between threads
        if (last && _InterlockedExchangeAdd(&last->refCount, -1) == 1) {
            last->DeleteThis();
        }
    }

    T* operator->() const { return object; }

private:
    T* object;  // 00
};

// An array of threats.
class ThreatList
{
public:
    void Clear()
    {
        if (data) {
            Destroy(data, size);
            size = 0;
        }
    }

    const NiPointer<CombatThreat>& operator[](std::uint32_t a_index) const { return data[a_index]; }

    void*                    allocator;  // 00
    NiPointer<CombatThreat>* data;       // 08
    std::uint32_t            capacity;   // 10
    std::uint32_t            unk14;      // 14
    std::uint32_t            size;       // 18

private:
    static void Destroy(NiPointer<CombatThreat>* a_threats, std::uint32_t a_count)
    {
        for (std::uint32_t i = 0; i < a_count; ++i) {
            a_threats[i].~NiPointer<CombatThreat>();
        }
    }
};

// Collects the threats that will hit the actor and that the actor can see coming.
struct ThreatsInView
{
    ThreatsInView(Actor* a_actor, MovingCapsule* a_shape, float a_time, ThreatList& a_threats) :
        actor(a_actor), handle(a_actor->CreateHandle687400()), shape(a_shape), time(a_time), threats(&a_threats), heading(a_actor->GetHeading())
    {
    }

    Actor*         actor;    // 00
    ActorHandle    handle;   // 08
    MovingCapsule* shape;    // 10
    float          time;     // 18
    ThreatList*    threats;  // 20
    float          heading;  // 28
};

// The hash table of the threats.
class ThreatTable
{
public:
    BSContainer::ForEachResult RegisterThreatsInView(ThreatsInView a_view);  // callee at 0x8655b0

    std::uint32_t size() const { return capacity - freeCount; }
    bool          empty() const { return size() == 0; }

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
};

// What may hurt the fighters soon.
class CombatThreatMap
{
public:
    float GetAverageThreatLevel(Actor* a_actor, float a_time, ThreatList& a_threats);  // compared: 0x864840

    std::uint64_t unk00;  // 00
    ThreatTable   table;  // 08
};
static_assert(offsetof(CombatThreatMap, table) == 0x08, "CombatThreatMap::table offset");
