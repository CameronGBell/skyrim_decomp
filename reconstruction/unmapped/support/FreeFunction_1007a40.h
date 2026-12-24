// Source exposure: mixed (the pinned image listing; community declarations through NiAVObject.h).
// Code origin: original reconstruction from the pinned image listing; scene classes from the shared NiAVObject.h and FreeFunction_1517920.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function_1007a40, a_object, a_useBsGeometry, kStopWalk: GUESS(low)
// NiGeometry: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// skinInstance: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_1517920.h"

// The older shape class, up to its skin.
class NiGeometry : public NiAVObject
{
public:
    std::uint8_t    unk08[0x18];   // 110
    NiSkinInstance* skinInstance;  // 128
};
static_assert(offsetof(NiGeometry, skinInstance) == 0x128, "NiGeometry::skinInstance offset");

constexpr std::uint32_t kStopWalk = 1;

// Makes an object the skeleton root of every skinned shape at or below it.
std::uint32_t Function_1007a40(NiAVObject* a_object, const bool& a_useBsGeometry);  // compared: 0x1007a40
