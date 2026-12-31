// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpConstraintInstance: EXE_RTTI STANDIN; only what these functions need is declared
// hkpCollidingEntity, hkpGroupFilterSetup: GUESS(low) STANDIN; only what these functions need is declared
// unk00, shape, unk28, collisionFilterInfo, entityA, entityB, DisableConnected, LayerOf, SubSystemOf, DontCollideOf, MakeFilterInfo: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct hkpCollidingEntity
{
    std::uint8_t  unk00[0x20];          // 00
    const void*   shape;                // 20
    std::uint8_t  unk28[0x24];          // 28
    std::uint32_t collisionFilterInfo;  // 4C
};

class hkpConstraintInstance
{
public:
    std::uint8_t        unk00[0x28];  // 00
    hkpCollidingEntity* entityA;      // 28
    hkpCollidingEntity* entityB;      // 30
};

class hkpGroupFilterSetup
{
public:
    static void DisableConnected(hkpConstraintInstance** a_constraints, std::int32_t a_numConstraints, std::int32_t a_systemGroup);
};

inline std::int32_t LayerOf(std::uint32_t a_info) { return a_info & 0x1F; }
inline std::int32_t SubSystemOf(std::uint32_t a_info) { return (a_info >> 5) & 0x1F; }
inline std::int32_t DontCollideOf(std::uint32_t a_info) { return (a_info >> 10) & 0x1F; }
inline std::uint32_t MakeFilterInfo(std::int32_t a_layer, std::int32_t a_systemGroup, std::int32_t a_subSystem, std::int32_t a_dontCollide)
{
    return (((((a_systemGroup << 6) | a_dontCollide) << 5) | a_subSystem) << 5) | a_layer;
}
