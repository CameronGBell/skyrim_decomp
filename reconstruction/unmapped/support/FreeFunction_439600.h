// Source exposure: mixed (community declarations and the other sources of the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFaceGenNiNode, SetBaseRotation, kBaseRotationSet, a_rotation: GUESS(low); the owner is known from the offsets of baseRotation, flags and the local rotation
// BSFaceGenNiNode, NiMatrix3: from skyrim_shared/facegen/BSFaceGenNiNode_439500.h and the headers it includes, labelled there
// SetBaseRotation: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/facegen/BSFaceGenNiNode_439500.h"

constexpr std::uint16_t kBaseRotationSet = 1 << 3;
static_assert(offsetof(BSFaceGenNiNode, local) == 0x48, "NiAVObject::local offset");
static_assert(offsetof(BSFaceGenNiNode, baseRotation) == 0x128, "BSFaceGenNiNode::baseRotation offset");
static_assert(offsetof(BSFaceGenNiNode, flags) == 0x160, "BSFaceGenNiNode::flags offset");

void SetBaseRotation(BSFaceGenNiNode& a_owner, const NiMatrix3& a_rotation);  // compared: 0x439600
