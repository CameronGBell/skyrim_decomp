// Source exposure: mixed (the pinned image listing; the image's run-time type information; the creator template from the fo4-private sibling source through BSTDerivedCreator.h; CombatPathT_8e8d90.h, labelled there).
// Code origin: adapted (BSTDerivedCreator::Create, whose body stands in the merged header bssystem/BSTDerivedCreator.h with this label and this licence line); the class declarations are original, from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// CombatPathDestinationLocation, CombatPathRequestStraightPath, CombatPathRequestRotatePath: EXE_RTTI
// unk00, unk18: GUESS(low) STANDIN
// Adapted bodies: BSTDerivedCreator::Create from fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8 (author-permission), through BSTDerivedCreator.h
// CombatObject, CombatPathDestination, CombatPathRequest, CombatPathRequestStandard, CombatPathT, CombatPathingRequest, DestinationPlace, g_float19675c0: from skyrim/ai/combat/CombatPathT_8e8d90.h, labelled there
// BSTDerivedCreator::Create: SIBLING(fo4-private@1b765c70, author-permission); defined in bssystem/BSTDerivedCreator.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "CombatPathT_8e8d90.h"

// The destination part of a path that leads to a place.
class CombatPathDestinationLocation : public CombatPathDestination
{
public:
    // Starts with an empty place and the shared float value.
    CombatPathDestinationLocation() :
        unk18(g_float19675c0)
    {
    }

    DestinationPlace unk00;  // 00
    float            unk18;  // 18
};
static_assert(sizeof(CombatPathDestinationLocation) == 0x20, "CombatPathDestinationLocation size");

class CombatPathRequestStraightPath : public CombatPathRequest<CombatPathingRequest>
{
};

class CombatPathRequestRotatePath : public CombatPathRequest<CombatPathingRequest>
{
};
