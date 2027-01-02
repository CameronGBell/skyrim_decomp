// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers (CommonLibSSE-NG) through the included headers).
// Code origin: original reconstruction from the pinned image listing; the members of the contact atom are named after the CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ContactAtomb70080, RackAndPinionAtomb70080, CogWheelAtomb70080, unk02, unk04, unk08, unk1A, ClearInfo, AddNeeds, a_info, a_schemaSize, a_numResults, a_numElemTemps, a_atomsSize, a_out, contact, numPoints, end, angular, friction: GUESS(low)
// sizeOfAllAtoms, numContactPoints, numReservedContactPoints, rollingFrictionMultiplier: CRASHLOGGER_PDB(59818@2026.10.24); members of hkpSimpleContactConstraintAtom and hkpSimpleContactConstraintDataInfo
// CollectInfob70080: GUESS(low); as in the merged bshavok/FreeFunction_b70950.h
// AtomListInfob70950, hkpConstraintAtom and the other atom types, hkHalf: from the included headers, labelled there
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_b70950.h"
#include "hkHalf.h"
#include "hkpConstraintAtom.h"

// The atom of a contact between two bodies; the parts that are not needed here keep placeholder names.
struct ContactAtomb70080 : public hkpConstraintAtom
{
    std::uint16_t sizeOfAllAtoms;             // 02
    std::uint16_t numContactPoints;           // 04
    std::uint16_t numReservedContactPoints;   // 06
    std::uint8_t  unk08[0x10];                // 08
    hkHalf        rollingFrictionMultiplier;  // 18
    std::uint8_t  unk1A[0x16];                // 1A
};
static_assert(offsetof(ContactAtomb70080, rollingFrictionMultiplier) == 0x18, "rollingFrictionMultiplier offset");
static_assert(sizeof(ContactAtomb70080) == 0x30, "ContactAtomb70080 size");

// Adds up what the solver needs for a list of atoms.
void CollectInfob70080(const hkpConstraintAtom* a_atom, std::int32_t a_atomsSize, AtomListInfob70950& a_out);  // compared: 0xb70080

// guess: couples a rotation with a movement along an axis.
struct RackAndPinionAtomb70080 : public hkpConstraintAtom
{
    std::uint8_t  unk02[2];  // 02
    std::uint32_t unk04[2];  // 04
};
static_assert(sizeof(RackAndPinionAtomb70080) == 0xC, "RackAndPinionAtomb70080 size");

// guess: couples two rotations.
struct CogWheelAtomb70080 : public hkpConstraintAtom
{
    std::uint8_t  unk02[2];  // 02
    std::uint32_t unk04[3];  // 04
};
static_assert(sizeof(CogWheelAtomb70080) == 0x10, "CogWheelAtomb70080 size");

// Sets the four sums to zero.
inline void ClearInfo(ConstraintInfob70950& a_info)
{
    a_info.maxSizeOfSchema = 0;
    a_info.sizeOfSchemas = 0;
    a_info.numSolverResults = 0;
    a_info.numSolverElemTemps = 0;
}

// Adds the needs of one atom to three of the sums; the largest size stays as it is.
inline void AddNeeds(ConstraintInfob70950& a_info, std::int32_t a_schemaSize, std::int32_t a_numResults, std::int32_t a_numElemTemps)
{
    a_info.sizeOfSchemas += a_schemaSize;
    a_info.numSolverResults += a_numResults;
    a_info.numSolverElemTemps += a_numElemTemps;
}
