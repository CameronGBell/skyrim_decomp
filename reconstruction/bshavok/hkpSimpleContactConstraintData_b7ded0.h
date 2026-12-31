// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts, community and sibling declarations through hkHalf.h and hkReferencedObject_aac9a0.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpSimpleContactConstraintData: EXE_RTTI STANDIN; only what these functions need is declared
// type, sizeOfAllAtoms, GetBlockSize, unk10, pointIds, unk28, atom: GUESS(low); offsets and sizes are from the listing
// ContactAtom: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: hkpSimpleContactConstraintData (hkpConstraintData)
// hkpSimpleContactConstraintDataInfo, flags, index, internalData0, internalData1, rollingFrictionMultiplier, data, numContactPoints, numReservedContactPoints, numUserDatasForBodyA, numUserDatasForBodyB, contactPointPropertiesStriding, maxNumContactPoints, info: CRASHLOGGER_PDB(59818@2026.10.24)
// hkHalf: declared and labelled in hkHalf.h
// Initialize: GUESS(low)
// hkpConstraintOwner: EXE_RTTI; as in hkpConstraintOwner_b660e0.h
// RemovePoint, a_owner, a_id: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_aac9a0.h"
#include "hkHalf.h"

class hkpConstraintOwner;

struct hkpSimpleContactConstraintDataInfo
{
    std::uint16_t  flags;                            // 00
    std::uint16_t  index;                            // 02
    float          internalData0;                    // 04
    hkHalf         rollingFrictionMultiplier;        // 08
    hkHalf         internalData1;                    // 0A
    std::uint32_t  data[5];                          // 0C

    // Set the initial flags and clear the contact data.
    void Initialize()
    {
        flags = 0;
        index = 3;
        internalData0 = 0.0f;
        internalData1 = 0.0f;
        rollingFrictionMultiplier = 0.0f;
        data[0] = 0;
        data[1] = 0;
        data[2] = 0;
        data[3] = 0;
        data[4] = 0;
    }
};

struct ContactAtom
{
    std::uint16_t                        type;                             // 00
    std::uint16_t                        sizeOfAllAtoms;                   // 02
    std::uint16_t                        numContactPoints;                 // 04
    std::uint16_t                        numReservedContactPoints;         // 06
    std::uint8_t                         numUserDatasForBodyA;             // 08
    std::uint8_t                         numUserDatasForBodyB;             // 09
    std::uint8_t                         contactPointPropertiesStriding;   // 0A
    std::uint16_t                        maxNumContactPoints;              // 0C
    hkpSimpleContactConstraintDataInfo   info;                             // 10
};

static_assert(sizeof(ContactAtom) == 0x30, "Contact header size");

std::int32_t GetBlockSize(std::int32_t a_sizeOfAllAtoms);  // callee at 0xb8cc40

class hkpSimpleContactConstraintData : public hkReferencedObject
{
public:
    virtual ~hkpSimpleContactConstraintData();
    int RemovePoint(hkpConstraintOwner& a_owner, std::uint16_t a_id);  // callee at 0xb7d010

    std::uint8_t          unk10[0x8];   // 10
    hkArray<std::uint8_t> pointIds;     // 18
    std::uint8_t          unk28[0x18];  // 28
    ContactAtom*          atom;         // 40
};
