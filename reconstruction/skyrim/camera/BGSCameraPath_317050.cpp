// Source exposure: mixed (community headers; Fallout New Vegas and Fallout 4 sibling declarations via the camera header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and the camera path declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x317050 BGSCameraPath::GetCameraPathToPlay
// Adapted bodies: none
#include "BGSCameraPath_317050.h"

// Prefer the first playable child and fall back to this path when its shots or flags allow it.
BGSCameraPath* BGSCameraPath::GetCameraPathToPlay(TESObjectREFR* apActionRef, TESObjectREFR* apTargetRef)
{
    constexpr std::uint8_t kAllowNoShots = 1 << 7;
    BGSCameraPath* result = nullptr;
    if (!IsDeleted(formFlags) && conditions.IsTrue(apActionRef, apTargetRef)) {
        if ((data & kAllowNoShots) || shots.next || shots.item) {
            result = this;
        }
        if (childPaths) {
            const std::uint32_t count = childPaths->count;
            if (count) {
                std::uint32_t i = 0;
                do {
                    BGSCameraPath* child = GetChild(i);
                    if (child) {
                        BGSCameraPath* selected = child->GetCameraPathToPlay(apActionRef, apTargetRef);
                        if (selected) {
                            result = selected;
                            break;
                        }
                    }
                } while (++i < count);
            }
        }
    }
    return result;
}
