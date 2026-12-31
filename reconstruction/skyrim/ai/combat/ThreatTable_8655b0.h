// Source exposure: mixed (the pinned image listing; run-time type information; community declarations; CrashLogger PDB names; a sibling body for the turn between two angles).
// Code origin: adapted: GetAngleDelta follows the cited sibling body; the rest is an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ThreatTable, ThreatsInView, ThreatList, Actor: GUESS(low); partial views with the names of the merged CombatThreatMap_864840.h, declared again because its views have neither the entries of the table nor a way to add to the list
// CombatThreat: EXE_RTTI STANDIN; partial view
// NiPointer, ActorHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// RegisterThreatsInView: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger has it as a member of CombatMagicCasterWard, but the only caller passes the threat map of the combat manager
// NiPoint3, x, y, z, NiRefObject::DeleteThis (CombatThreat::DeleteThis here): STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PredictPath: CRASHLOGGER_PDB(59818@2026.10.24)
// Function565570, Tagged565570: from unmapped/support/FreeFunction_565570.h, labelled there; Intersects does what the merged Function863860 does
// AnyShape, kind, unk04, ForEachResult as the result of RegisterThreatsInView: GUESS(low)
// Functionedbe70: GUESS(low); the name of the merged unit unmapped/support/FreeFunction_edbe70.h
// fCombatThreatViewCone: the name the setting object has in the image
// GetAngleDelta, startAngle, targetAngle, pfOutDir, angleDelta: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/globalfunc.cpp:2060
// ignoredDirection: GUESS(low)
// uiType (unk00 here), Entry, Iterator, key, value, next, entries, capacity, freeCount, sentinel, unk00, unk10, unk18, begin, end, cur, stop, found, sourceHandle, position, direction, threatLevel, actor, handle, shape, time, threats, heading, threat, toActor, offset, refCount, data, size, Insert, ThreatCompare, a_threat, a_compare, a_rhs, a_x, a_y, a_z: GUESS(low); the table and the list are laid out as in the merged unmapped/support/FreeFunction_864b70.h
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:33 resembles NiPoint3::operator- (found by the origin check; not opened; nothing was adapted from it; MIT)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:111 resembles NiPoint3::Dot (found by the origin check; not opened; nothing was adapted from it; MIT)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 resembles NiPoint3::operator- (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 resembles NiPoint3::operator- (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:104 resembles NiPoint3::operator- (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiPoint3.h:73 resembles NiPoint3::Dot (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/NiPoint3.h:30 resembles NiPoint3::Dot (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:89 resembles NiPoint3::Dot (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401c0000_a_f4.cpp:79 resembles Iterator::operator++ (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141180000_c_f5_mbstarray-nipoint3a-nipoint3copy-nipoint3math-nipoint3ops-nirefobjectctor.cpp:703 resembles GetAngleDelta (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1410b32f0.cpp:333 resembles GetAngleDelta (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../../bscore/ForEachResult.h"
#include "../../../bsmain/SettingT.h"
#include "../../../unmapped/support/FreeFunction_565570.h"

class GameSettingCollection;

class NiPoint3
{
public:
    NiPoint3() {}
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    NiPoint3 operator-(const NiPoint3& a_rhs) const { return NiPoint3(x - a_rhs.x, y - a_rhs.y, z - a_rhs.z); }

    float Dot(const NiPoint3& a_rhs) const { return x * a_rhs.x + y * a_rhs.y + z * a_rhs.z; }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

// The direction of a vector in the ground plane, in radians.
float Functionedbe70(const NiPoint3& a_vector);  // callee at 0xedbe70


extern SettingT<GameSettingCollection> fCombatThreatViewCone;  // data at 0x20a3758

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
    std::uint8_t unk00[0x54];  // 00
    NiPoint3     position;     // 54
};
static_assert(offsetof(Actor, position) == 0x54, "Actor::position offset");

// guess: room for one shape of any kind; each shape starts with its type number, and a first byte of 0xFF says that there is none yet. The
// words behind the type number belong to the shape that is built in it and have no names here.
struct AnyShape
{
    AnyShape() : kind(0xFF) {}

    union
    {
        std::uint8_t kind;   // 00
        Tagged565570 shape;  // 00
    };
    std::uint32_t unk04[13];  // 04
};
static_assert(sizeof(AnyShape) == 0x38, "AnyShape size");

class CombatThreat
{
public:
    virtual ~CombatThreat();    // 00
    virtual void DeleteThis();  // 01

    // Puts the shape of the way that the threat takes within a_time into a_path; false when there is none.
    bool PredictPath(float a_time, AnyShape* a_path);  // callee at 0x863ac0

    // Whether the path the threat takes within a_time meets the swept shape.
    bool Intersects(const Tagged565570* a_shape, float a_time)
    {
        AnyShape path;
        if (PredictPath(a_time, &path)) {
            return Function565570(&path.shape, a_shape);
        }
        return false;
    }

    // volatile: CommonLibSSE-NG (b93280e, MIT) declares the reference count of NiRefObject volatile.
    volatile long refCount;       // 08
    std::uint8_t  unk0C[0x0C];    // 0C
    NiPoint3      position;       // 18
    std::uint8_t  unk24[0x10];    // 24
    float         threatLevel;    // 34
    std::uint8_t  unk38[0x0C];    // 38
    std::uint32_t sourceHandle;   // 44
    std::uint8_t  unk48[0x10];    // 48
    NiPoint3      direction;      // 58
};
static_assert(offsetof(CombatThreat, position) == 0x18, "CombatThreat::position offset");
static_assert(offsetof(CombatThreat, sourceHandle) == 0x44, "CombatThreat::sourceHandle offset");
static_assert(offsetof(CombatThreat, direction) == 0x58, "CombatThreat::direction offset");

template <class T>
class NiPointer
{
public:
    T* operator->() const { return object; }

private:
    T* object;  // 00
};

struct ThreatCompare
{
};

class ThreatList
{
public:
    void Insert(const NiPointer<CombatThreat>& a_threat, const ThreatCompare& a_compare);  // callee at 0x865b70, there CombatThreat::InsertAt with one parameter; two as in FreeFunction_864b70.h
};

// The arguments of one search, visited once for each threat.
struct ThreatsInView
{
    // Lists the threat if somebody else made it, it comes towards the actor, stands inside the view cone and its path meets the shape.
    void operator()(const NiPointer<CombatThreat>& a_threat) const;

    Actor*              actor;    // 00
    ActorHandle         handle;   // 08
    const Tagged565570* shape;    // 10
    float               time;     // 18
    ThreatList*         threats;  // 20
    float               heading;  // 28
};

// The table of the threats, keyed by a number.
class ThreatTable
{
public:
    struct Entry
    {
        std::uint32_t           key;    // 00
        NiPointer<CombatThreat> value;  // 08
        Entry*                  next;   // 10
    };

    struct Iterator
    {
        Iterator(Entry* a_cur, Entry* a_end) : cur(a_cur), end(a_end) {}

        // Moves on to the next entry that is in use.
        Iterator& operator++()
        {
            do {
                ++cur;
            } while (cur < end && !cur->next);
            return *this;
        }

        bool operator!=(const Iterator& a_rhs) const { return cur != a_rhs.cur; }

        Entry* cur;  // 00
        Entry* end;  // 08
    };

    // The first entry in use.
    Iterator begin() const
    {
        Entry* cur = nullptr;
        Entry* stop = nullptr;
        if (entries) {
            stop = entries + capacity;
            bool found = false;
            cur = entries;
            while (!found && cur < stop) {
                if (cur->next) {
                    found = true;
                } else {
                    ++cur;
                }
            }
        }
        return Iterator(cur, stop);
    }

    // The place behind the last entry.
    Iterator end() const
    {
        Entry* stop = entries ? entries + capacity : nullptr;
        return Iterator(stop, stop);
    }

    BSContainer::ForEachResult RegisterThreatsInView(ThreatsInView a_view);  // compared: 0x8655b0

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t unk0C;      // 0C
    Entry*        sentinel;   // 10
    std::uint64_t unk18;      // 18
    Entry*        entries;    // 20
};
static_assert(offsetof(ThreatTable, entries) == 0x20, "ThreatTable::entries offset");
