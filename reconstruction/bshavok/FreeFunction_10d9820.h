// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpEntity, hkpSimulationIsland: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial views with only the members the function uses
// solverData, motionState, linearVelocity, angularVelocity, entities: CRASHLOGGER_PDB(59818@2026.10.24)
// Accumulator_10d9820, SolverInfo_10d9820, accumulators, rotations, RotationColumns_10d9820, columns, SetRotation, Function10d9820, a_island, a_types, a_info: GUESS(low)
// hkMotionState, hkSweptTransform: from hkMotionState_b4f6a0.h; hkVector4, hkTransform, hkArray: from hkpCdBody_b3fce0.h; RotationMath: from RotationMath.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "RotationMath.h"
#include "hkMotionState_b4f6a0.h"

class hkpEntity
{
public:
    std::uint8_t  unk000[0xF8];       // 000
    std::uint32_t solverData;         // 0F8, the place of the body's accumulator, in bytes
    std::uint8_t  unk0FC[0x74];       // 0FC
    hkMotionState motionState;        // 170
    std::uint8_t  unk220[0x10];       // 220
    hkVector4     linearVelocity;     // 230
    hkVector4     angularVelocity;    // 240
};
static_assert(offsetof(hkpEntity, solverData) == 0xF8, "hkpEntity::solverData offset");
static_assert(offsetof(hkpEntity, motionState) == 0x170, "hkpEntity::motionState offset");
static_assert(offsetof(hkpEntity, linearVelocity) == 0x230, "hkpEntity::linearVelocity offset");

class hkpSimulationIsland
{
public:
    std::uint8_t        unk00[0x60];  // 00
    hkArray<hkpEntity*> entities;     // 60
};
static_assert(offsetof(hkpSimulationIsland, entities) == 0x60, "hkpSimulationIsland::entities offset");

struct RotationColumns_10d9820
{
    hkVector4 columns[3];  // 00
};

// What the solver works on for one body.
struct Accumulator_10d9820
{
    std::uint8_t unk00[0x10];      // 00
    hkVector4    linearVelocity;   // 10
    hkVector4    angularVelocity;  // 20
    std::uint8_t unk30[0x50];      // 30
};
static_assert(sizeof(Accumulator_10d9820) == 0x80, "Accumulator_10d9820 size");

struct SolverInfo_10d9820
{
    std::uint8_t             unk00[0x18];  // 00
    std::uint8_t*            accumulators;  // 18, stepped through in bytes
    std::uint8_t             unk20[0x10];  // 20
    RotationColumns_10d9820* rotations;    // 30
};
static_assert(offsetof(SolverInfo_10d9820, rotations) == 0x30, "SolverInfo_10d9820::rotations offset");

void SetRotation(hkTransform& a_transform, const hkVector4& a_rotation);  // callee at 0xaa3f40

void Function10d9820(hkpSimulationIsland& a_island, const hkArray<std::uint8_t>& a_types, const SolverInfo_10d9820& a_info);  // compared: 0x10d9820
