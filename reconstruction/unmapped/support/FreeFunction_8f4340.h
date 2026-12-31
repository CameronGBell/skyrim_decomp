// Source exposure: mixed (community declarations, sibling names and the other sources of the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BleedoutCameraState, GetRotationMatrix, a_rotation: GUESS(low); the owner is known from the offset and size of rotationMtx and from the neighbouring functions
// BleedoutCameraState, rotationMtx, NiMatrix3: from skyrim/camera/BleedoutCameraState_8f4530.h and the headers it includes, labelled there
// GetRotationMatrix: GUESS(low)
#pragma once

#include <cstddef>

#include "../../skyrim/camera/BleedoutCameraState_8f4530.h"


static_assert(offsetof(BleedoutCameraState, rotationMtx) == 0xE8, "BleedoutCameraState::rotationMtx offset");

void GetRotationMatrix(const BleedoutCameraState& a_owner, NiMatrix3& a_rotation);  // compared: 0x8f4340
