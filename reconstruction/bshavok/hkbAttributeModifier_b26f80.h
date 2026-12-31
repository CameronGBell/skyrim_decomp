// Source exposure: mixed (the pinned image listing; through hkbModifier.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbAttributeModifier: EXE_RTTI STANDIN; declared again because neither hkbAttributeModifier_addc20.h nor hkbAttributeModifier_b05d70.h declares this function; the base and the array at 0x50 are as in the second one
// applyAssignments, Assignment, attributeIndex, attributeValue, assignments, Translate, a_output, a_from, a_to, a_id, kAttributeTrack: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"
#include "hkbGeneratorOutput_aeb9c0.h"
#include "hkbModifier.h"
#include "hkbSymbolIdMap.h"

// Writes fixed values into the attribute track of a behaviour graph's output.
class hkbAttributeModifier : public hkbModifier
{
public:
    static constexpr std::int32_t kAttributeTrack = 10;

    // One attribute and the value it is given.
    struct Assignment
    {
        std::int32_t attributeIndex;  // 00
        float        attributeValue;  // 04
    };

    void applyAssignments(hkbGeneratorOutput& a_output, const hkbSymbolIdMap* a_from, const hkbSymbolIdMap* a_to);  // compared: 0xb26f80

    hkArray<Assignment> assignments;  // 50
};
static_assert(offsetof(hkbAttributeModifier, assignments) == 0x50, "hkbAttributeModifier::assignments offset");
