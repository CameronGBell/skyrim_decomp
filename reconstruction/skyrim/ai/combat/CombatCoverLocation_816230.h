// Source exposure: mixed (the executable's run-time type information; 2013 linker map names; CrashLogger PDB names; community declarations through the included headers; the pinned image listing).
// Code origin: reconstruction from the pinned image listing, following the merged CombatTargetLocation::~CombatTargetLocation (skyrim/ai/combat/CombatTargetLocation_85d260); names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatCoverLocation: EXE_RTTI; its bases there are CombatObject and NiRefObject
// CombatCoverLocation::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatCoverReservation, CombatCoverReservation::UnreserveCover: SYMBOLS(tesv-2013-map) GUESS(medium); the map has the name and signature, the match to this callee is inferred
// CombatManager, CombatManager::unk30: declared and labelled in the included merged CombatManager_852b90.h
// CoverTraits_814900, traits, PointPair_814900, CombatPlace_814900, CombatSpot_814900, CombatCover_814900, place, spot, cover, g_combatManager3254a78, flags, unk*: GUESS(low) STANDIN; the global is named as in the merged unit CalmEffect_5e57c0; the merged CombatTargetLocation_85d260 calls it g_combatWorld3254a78
// CombatCoverSource814900, CombatCoverSource814900::unk00, CombatCoverSource814900::unk04, CombatCoverSource814900::unk10, CombatCoverSource814900::unk11, CombatCoverSource814900::unk28, CombatCoverLocation::CombatCoverLocation, CombatCoverLocation::SetFlag: GUESS(low)
// kCoverFlag1, kCoverFlag2, g_pointOrigin331c458, CombatPlace_814900::CombatPlace_814900, a_cover, a_source, a_value, a_mask, a_set, a_other: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../gamebryo/nimain/NiQuatTransform.h"
#include "CombatCoverSearchResult_816150.h"
#include "CombatManager_852b90.h"

class CombatCoverLocation;

// The flag bits of a cover location.
constexpr std::uint32_t kCoverFlag1 = 0x1;
constexpr std::uint32_t kCoverFlag2 = 0x2;

// Keeps track of which covers are taken.
class CombatCoverReservation
{
public:
    bool UnreserveCover(CombatCoverLocation* a_location);  // callee at 0x812630, declared only
};

// guess: the one combat manager, as in the merged skyrim/magic/CalmEffect_5e57c0.h.
extern CombatManager* g_combatManager3254a78;
static_assert(offsetof(CombatManager, unk30) == 0x30, "CombatManager::unk30 offset");

// guess: a spot in the navigation data, by the object that holds it and an index into that.
struct CombatPlace_814900
{
    CombatPlace_814900() = default;
    // Copies the two members one by one.
    CombatPlace_814900(const CombatPlace_814900& a_other) : unk00(a_other.unk00), unk08(a_other.unk08) {}

    void*         unk00;  // 00, saved as a reference
    std::uint16_t unk08;  // 08
};

// guess: that spot with a value of its own. The constructor at 0x814900 copies nothing at 14, so it is taken as padding.
struct CombatSpot_814900
{
    CombatPlace_814900 place;  // 00
    std::uint32_t      unk10;  // 10
};
static_assert(offsetof(CombatSpot_814900, unk10) == 0x10, "CombatSpot_814900::unk10 offset");

// Four small values about a cover; the first is a number and the last a flag.
struct CoverTraits_814900
{
    std::uint8_t unk00;  // 00
    std::uint8_t unk01;  // 01
    std::uint8_t unk02;  // 02
    std::uint8_t unk03;  // 03
};

// Two points that are saved and loaded together.
struct PointPair_814900
{
    NiPoint3 unk00;  // 00
    NiPoint3 unk0C;  // 0C
};

// The cover that a location stands for; the constructor copies it whole.
struct CombatCover_814900
{
    CoverTraits_814900 traits;  // 00
    CombatSpot_814900 spot;     // 08
    std::uint32_t     unk20;    // 20, the reservation is looked up by it
    PointPair_814900  unk24;    // 24
    NiPoint3          unk3C;    // 3C
    NiPoint3          unk48;    // 48
    float             unk54;    // 54
};
static_assert(offsetof(CombatCover_814900, unk20) == 0x20, "CombatCover_814900::unk20 offset");
static_assert(offsetof(CombatCover_814900, unk54) == 0x54, "CombatCover_814900::unk54 offset");
static_assert(sizeof(CombatCover_814900) == 0x58, "CombatCover_814900 size");

// The values the constructor takes beside the cover.
struct CombatCoverSource814900
{
    std::uint32_t unk00;          // 00
    std::uint8_t  unk04[0x0C];    // 04
    std::uint8_t  unk10;          // 10
    std::uint8_t  unk11[0x17];    // 11
    NiPoint3      unk28;          // 28
};
static_assert(offsetof(CombatCoverSource814900, unk28) == 0x28, "CombatCoverSource814900::unk28 offset");

extern const NiPoint3 g_pointOrigin331c458;

// A place to take cover. The member types follow the constructor at 0x814900 and the functions that save and load the object.
class CombatCoverLocation : public CombatObject
{
public:
    CombatCoverLocation(const CombatCover_814900& a_cover, const CombatCoverSource814900& a_source, float a_value);  // constructor at 0x814900, declared only
    ~CombatCoverLocation() override;  // compared: 0x816230, its deleting destructor

    // Sets or clears the given flag bits.
    void SetFlag(std::uint32_t a_mask, bool a_set)
    {
        if (a_set) {
            flags |= a_mask;
        } else {
            flags &= ~a_mask;
        }
    }

    CombatCover_814900 cover;  // 10
    std::uint32_t      unk68;  // 68
    NiPoint3           unk6C;  // 6C
    NiPoint3           unk78;  // 78
    NiPoint3           unk84;  // 84
    std::uint32_t      unk90;  // 90, a copy of the cover's unk20
    std::uint32_t      flags;  // 94
    float              unk98;  // 98
};
static_assert(offsetof(CombatCoverLocation, unk68) == 0x68, "CombatCoverLocation::unk68 offset");
static_assert(offsetof(CombatCoverLocation, unk90) == 0x90, "CombatCoverLocation::unk90 offset");
static_assert(sizeof(CombatCoverLocation) == 0xA0, "CombatCoverLocation size");
