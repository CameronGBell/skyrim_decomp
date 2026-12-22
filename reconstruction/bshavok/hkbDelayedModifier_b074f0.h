// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbDelayedModifier, hkbModifierWrapper: EXE_RTTI
// unk08, unk58, unk5C, unk60, unk64: GUESS(low); the members are named by offset
#pragma once

#include <cstddef>
#include <cstdint>

// The base; its own layout is not spelled out.
class hkbModifierWrapper
{
public:
    hkbModifierWrapper();
    virtual ~hkbModifierWrapper();

    std::uint8_t unk08[0x50];  // 08
};
static_assert(sizeof(hkbModifierWrapper) == 0x58, "hkbModifierWrapper size");

// Runs another modifier after a delay.
class hkbDelayedModifier : public hkbModifierWrapper
{
public:
    hkbDelayedModifier();
    ~hkbDelayedModifier() override;

    float unk58;  // 58
    float unk5C;  // 5C
    float unk60;  // 60
    bool  unk64;  // 64
};
