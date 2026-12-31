// Source exposure: mixed (community headers; Fallout New Vegas and Fallout 4 sibling declarations via the camera header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and the camera path declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSCameraPath, TESObjectREFR, GetChild, data, childPaths, NiFormArray::count, conditions, IsTrue, shots, item, next, formFlags: from skyrim/camera/BGSCameraPath_315f30.h, labelled there
// BGSCameraPath::GetCameraPathToPlay, apActionRef, apTargetRef: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); from skyrim/camera/BGSCameraPath_315f30.h, labelled there
// kAllowNoShots: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IsDeleted, kDeletedBit, a_flags, result, count, i, child, selected: GUESS(low)
#pragma once

#include "skyrim/camera/BGSCameraPath_315f30.h"

// Test the form's deleted flag.
inline bool IsDeleted(std::uint32_t a_flags)
{
    constexpr std::uint32_t kDeletedBit = 5;
    return ((a_flags >> kDeletedBit) & 1) != 0;
}
