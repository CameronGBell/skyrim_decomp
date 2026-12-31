// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpEasePenetrationAction: EXE_RTTI
// hkpEntity, hkpUnaryAction: EXE_RTTI STANDIN; only what these functions need is declared
// unk10, allowedPenetrationDepth, duration, initialAllowedPenetrationDepthMultiplier, initialAdditionalAllowedPenetrationDepth, reducePenetrationDistance, initialContactDepthMultiplier, timePassed, originalAllowedPenetrationDepth: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpEntity (hkpWorldObject); hkpUnaryAction (hkpAction)
// hkpUnaryAction::world, hkpUnaryAction::island, hkpUnaryAction::userData, hkpUnaryAction::name, hkpUnaryAction::entity: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkpEntity : public hkReferencedObject
{
public:
    std::uint8_t unk10[0x78];              // 10
    float        allowedPenetrationDepth;  // 88
};

class hkpUnaryAction : public hkReferencedObject
{
public:
    hkpUnaryAction(hkpEntity* a_body, std::uint64_t a_userData);  // callee at 0xb500c0
    virtual ~hkpUnaryAction();

    void*         world;     // 10
    void*         island;    // 18
    std::uint64_t userData;  // 20
    char*         name;      // 28
    hkpEntity*    entity;    // 30
};

class hkpEasePenetrationAction : public hkpUnaryAction
{
public:
    hkpEasePenetrationAction(hkpEntity* a_body, float a_duration);
    virtual ~hkpEasePenetrationAction();

    float  duration;                                  // 38
    float  initialAllowedPenetrationDepthMultiplier;  // 3C
    float  initialAdditionalAllowedPenetrationDepth;  // 40
    hkBool reducePenetrationDistance;                 // 44
    float  initialContactDepthMultiplier;             // 48
    float  timePassed;                                // 4C
    float  originalAllowedPenetrationDepth;           // 50
};
