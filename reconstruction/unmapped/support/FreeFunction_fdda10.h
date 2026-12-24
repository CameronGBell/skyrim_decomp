// Source exposure: mixed (the pinned image listing; community declarations through NiAVObject.h).
// Code origin: original reconstruction from the pinned image listing; scene classes from the shared NiAVObject.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function_fdda10, a_object: GUESS(low)
// IsNiNode: GUESS(low)
// NiRTTI_NiNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kAlwaysDraw, kFixedBound: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kFixedBoundRadius: GUESS(low)
#pragma once

#include <cstdint>

#include "../../gamebryo/nimain/NiAVObject.h"

extern const NiRTTILink NiRTTI_NiNode;

constexpr std::uint32_t kAlwaysDraw = 1u << 11;
constexpr std::uint32_t kFixedBound = 1u << 13;
constexpr float kFixedBoundRadius = 1.0f;

// Whether the object's run-time type is NiNode or derives from it.
inline bool IsNiNode(const NiAVObject* a_object)
{
    for (auto rtti = reinterpret_cast<const NiRTTILink*>(a_object->GetRTTI()); rtti; rtti = rtti->parent)
    {
        if (rtti == &NiRTTI_NiNode)
        {
            return true;
        }
    }
    return false;
}

// Gives an object and all its descendants a fixed unit bound and marks them as always drawn.
void Function_fdda10(NiAVObject* a_object);  // compared: 0xfdda10
