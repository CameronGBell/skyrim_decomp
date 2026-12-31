// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// CombatController_563690: STANDIN GUESS(low); see the comment at the class
// currentArea: CRASHLOGGER_PDB(59818@2026.10.24); the name the PDB gives CombatController's area at 0x98
// BSPathingRequest, BSPathingLocation, location, flags, zDelta, goalRadius: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the goal of BSPathingRequest starts at 0x48 there, its location at 0x58, its radius at 0x8C
// CombatArea: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// CombatController_563690::Function563690, CombatArea::CheckLocation, CombatArea::Slot01 to CombatArea::Slot0A, BSPathingLocation::Function563690Flag2, BSPathingLocation::position, BSPathingLocation::unk0C, BSPathingLocation::unk2B, CombatController_563690::unk00, BSPathingRequest::unk00, unk90, unkBA, a_request, a_position, a_radius: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../../gamebryo/nimain/NiPoint3_2dfa60.h"

struct BSPathingLocation
{
    // guess: the bit marks a location that needs no area check.
    bool Function563690Flag2() const { return (flags & 2u) > 0u; }

    NiPoint3      position;     // 00
    std::uint8_t  unk0C[0x1E];  // 0C
    std::uint8_t  flags;        // 2A
    std::uint8_t  unk2B[0x05];  // 2B
};
static_assert(offsetof(BSPathingLocation, flags) == 0x2A, "BSPathingLocation::flags offset");
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

struct BSPathingRequest
{
    std::uint8_t      unk00[0x58];  // 00
    BSPathingLocation location;     // 58
    float             zDelta;       // 88
    float             goalRadius;   // 8C
    std::uint8_t      unk90[0x2A];  // 90
    std::uint8_t      unkBA;        // BA
};
static_assert(offsetof(BSPathingRequest, location) == 0x58, "BSPathingRequest::location offset");
static_assert(offsetof(BSPathingRequest, goalRadius) == 0x8C, "BSPathingRequest::goalRadius offset");
static_assert(offsetof(BSPathingRequest, unkBA) == 0xBA, "BSPathingRequest::unkBA offset");

class CombatArea
{
public:
    virtual ~CombatArea();                                                              // 00
    virtual void Slot01();                                                              // 01
    virtual void Slot02();                                                              // 02
    virtual void Slot03();                                                              // 03
    virtual void Slot04();                                                              // 04
    virtual void Slot05();                                                              // 05
    virtual bool CheckLocation(const NiPoint3& a_position, float a_radius) const;       // 06
    virtual void Slot07();                                                              // 07
    virtual void Slot08();                                                              // 08
    virtual void Slot09();                                                              // 09
    virtual void Slot0A(BSPathingRequest& a_request);                                   // 0A
};

// A view of CombatController: the merged CombatController_562d30.h stops the area's class before the slot
// that this function calls.
class CombatController_563690
{
public:
    bool Function563690(BSPathingRequest& a_request) const;  // compared: 0x563690

    std::uint8_t unk00[0x98];  // 00
    CombatArea*  currentArea;  // 98
};
static_assert(offsetof(CombatController_563690, currentArea) == 0x98, "CombatController_563690::currentArea offset");
