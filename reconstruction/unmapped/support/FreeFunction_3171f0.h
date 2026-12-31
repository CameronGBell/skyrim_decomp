// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling names through NiFormArray.h; public Fallout 4 sibling resemblance reported after drafting; the executable's run-time type information; the pinned image listing; skyrim/camera/BGSCameraPath_3174b0.h and BGSCameraPath_317340.cpp).
// Code origin: original reconstruction from the pinned image listing; BGSCameraPath layout and child lookup follow skyrim/camera/BGSCameraPath_3174b0.h (MIT) and BGSCameraPath_317340.cpp (CC0-1.0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: GetCameraPathChild_3171f0 follows BGSCameraPath::GetChild in skyrim/camera/BGSCameraPath_3174b0.h (MIT); BGSCameraPath::InsertChildAtIndex follows BGSCameraPath::InsertChild in skyrim/camera/BGSCameraPath_317340.cpp (CC0-1.0).
// TESForm: from declarations/TESForm.h, labelled there; NiFormArray and its members: from gamebryo/nimain/NiFormArray.h, labelled there
// BGSCameraPath: STANDIN EXE_RTTI; the dynamic_cast in the body names the class
// BGSCameraPath::childPaths, BGSCameraPath::parentPath, BGSCameraPath::prevPath: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSCameraPath::InsertChildAtIndex: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); recorded as a guess in #6332 and also found in the sibling name index
// BGSCameraPath::unk20, GetCameraPathChild_3171f0, a_self, a_index, a_child, child, next: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "declarations/TESForm.h"
#include "gamebryo/nimain/NiFormArray.h"

class BGSCameraPath;

// Returns the camera path stored at a_index in a_self->childPaths, or null when childPaths is null or the entry is not a BGSCameraPath.
inline BGSCameraPath* GetCameraPathChild_3171f0(BGSCameraPath* a_self, std::uint32_t a_index);

class BGSCameraPath : public TESForm
{
public:
    // Inserts a_child into childPaths at a_index (or past the last used slot when a_index is kNoIndex) and updates neighbour links.
    void InsertChildAtIndex(std::uint32_t a_index, BGSCameraPath* a_child);  // compared: 0x3171f0

    std::uint8_t   unk20[0x20];  // 20
    NiFormArray*   childPaths;   // 40
    BGSCameraPath* parentPath;   // 48
    BGSCameraPath* prevPath;     // 50
};
static_assert(offsetof(BGSCameraPath, childPaths) == 0x40, "BGSCameraPath::childPaths offset");
static_assert(offsetof(BGSCameraPath, parentPath) == 0x48, "BGSCameraPath::parentPath offset");
static_assert(offsetof(BGSCameraPath, prevPath) == 0x50, "BGSCameraPath::prevPath offset");
static_assert(sizeof(BGSCameraPath) == 0x58, "BGSCameraPath size");

// Returns the camera path stored at a_index in a_self->childPaths, or null when childPaths is null or the entry is not a BGSCameraPath.
inline BGSCameraPath* GetCameraPathChild_3171f0(BGSCameraPath* a_self, std::uint32_t a_index)
{
    BGSCameraPath* child = nullptr;
    if (a_self->childPaths) {
        child = dynamic_cast<BGSCameraPath*>(a_self->childPaths->GetFormAt(a_index));
    }
    return child;
}
