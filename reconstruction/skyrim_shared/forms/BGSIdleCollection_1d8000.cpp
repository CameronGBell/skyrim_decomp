// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; Fallout 4 PDB names and the public Fallout 3 sibling decompilation through the included headers; the image's run-time type information).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401400c0.cpp:1
// 0x1d7900 BGSIdleCollection::InitComponent
// CI hash: 0x1d7900 ?InitComponent@BGSIdleCollection@@QEAAXPEAVTESForm@@@Z
// 0x1d8000 BGSIdleCollection::RemoveIdleAtIndex
// CI hash: 0x1d8000 ?RemoveIdleAtIndex@BGSIdleCollection@@QEAAXI@Z
// TESForm: from TESForm_3f2180.h, labelled there
// TESIdleForm::CheckIdleEvent: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Adapted bodies: BGSIdleCollection::InitComponent and BGSIdleCollection::RemoveIdleAtIndex follow the cited functions of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BGSIdleCollection_1d8000.h"

#include <cstring>

#include "TESForm_3f2180.h"

// Partial view: an animation that a character plays while it has nothing to do.
class TESIdleForm : public TESForm
{
public:
    bool CheckIdleEvent();  // callee at 0x3b78b0
};

namespace
{
// The memory context of the idle list.
constexpr std::uint32_t kIdleListContext = 0x65;
}

// Idles that do not exist, or whose event is not known, are taken out.
void BGSIdleCollection::InitComponent(TESForm* a_owner)
{
    for (std::uint32_t i = 0; i < idleCount; ++i) {
        FormID formID = static_cast<FormID>(reinterpret_cast<std::uintptr_t>(idles[i]));
        TESForm::AddCompileIndex(formID, a_owner->GetFile(-1));
        TESIdleForm* const idle = dynamic_cast<TESIdleForm*>(TESForm::LookupByID(formID));
        if (idle) {
            if (idle->CheckIdleEvent()) {
                idles[i] = idle;
            } else {
                RemoveIdleAtIndex(i);
                --i;
            }
        } else {
            RemoveIdleAtIndex(i);
            --i;
        }
    }
}

// The rest is copied to a new array of the exact size.
void BGSIdleCollection::RemoveIdleAtIndex(std::uint32_t a_index)
{
    AutoMemContext context(kIdleListContext);
    if (a_index < idleCount) {
        if (idleCount == 1) {
            idleCount = 0;
            delete[] idles;
            idles = nullptr;
        } else {
            --idleCount;
            TESIdleForm** const newIdles = new TESIdleForm*[idleCount];
            const std::int32_t  before = static_cast<std::int32_t>(a_index);
            if (before > 0) {
                std::memcpy(newIdles, idles, before * sizeof(TESIdleForm*));
            }
            const std::int32_t after = idleCount - before;
            if (after > 0) {
                TESIdleForm** const source = &idles[a_index + 1];
                std::memcpy(&newIdles[a_index], source, after * sizeof(TESIdleForm*));
            }
            delete[] idles;
            idles = newIdles;
        }
    }
}
