// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling names through NiFormArray.h; public Fallout 4 sibling resemblance reported after drafting; the executable's run-time type information; the pinned image listing; skyrim/camera/BGSCameraPath_317340.cpp).
// Code origin: Whocares66-Dev (#6332) reconstructed the body from the pinned image listing following skyrim/camera/BGSCameraPath_317340.cpp (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404a0000_0_o2.cpp:483 resembles BGSCameraPath::InsertChildAtIndex (origin check only, file not opened and nothing adapted from it for this note, CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3171f0 BGSCameraPath::InsertChildAtIndex
// Adapted bodies: BGSCameraPath::InsertChildAtIndex follows BGSCameraPath::InsertChild in skyrim/camera/BGSCameraPath_317340.cpp (CC0-1.0).
#include "FreeFunction_3171f0.h"

// Inserts a_child into childPaths at a_index (or past the last used slot when a_index is kNoIndex) and updates neighbour links.
// NOTE: when a_index is kNoIndex, the child is placed at childPaths->used + 1 (leaving one empty slot before it), matching the original.
void BGSCameraPath::InsertChildAtIndex(std::uint32_t a_index, BGSCameraPath* a_child)
{
    if (!a_child) {
        return;
    }
    if (!childPaths) {
        childPaths = new NiFormArray;
    }
    if (a_index == NiFormArray::kNoIndex) {
        a_index = childPaths->used + 1;
    }
    a_child->parentPath = this;
    if (a_index) {
        a_child->prevPath = GetCameraPathChild_3171f0(this, a_index - 1);
    } else {
        a_child->prevPath = nullptr;
    }
    BGSCameraPath* next = GetCameraPathChild_3171f0(this, a_index);
    if (next) {
        next->prevPath = a_child;
    }
    childPaths->InsertFormAt(a_index, a_child);
}
