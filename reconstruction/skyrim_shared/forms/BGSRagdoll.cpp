// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing; FO3 sibling helper named in the .cpp; labelled there: skyrim_shared/forms/TESForm.h).
// 0x39e610 BGSRagdoll::InitItemImpl
// CI hash: 0x39e610 ?InitItemImpl@BGSRagdoll@@UEAAXXZ
// Code origin: original body from the pinned image listing; names and declarations follow CommonLibSSE-NG, except TestBit, which is close to the sibling helper named below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: TestBit is close to the sibling helper (tools/check_origin.py similarity 0.82).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422
// TestBit: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
#include "BGSRagdoll.h"

#include <cstdint>

namespace
{
    // Tells whether the bit of this index is set in the flag word.
    inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
    {
        return ((a_flags >> a_bit) & 1) != 0;
    }
}

// Once per form: turns the two stored form ids into the body part data and the actor base they name.
void BGSRagdoll::InitItemImpl()
{
    if (!TestBit(formFlags, 3)) {
        std::uint32_t id = unk1A8Id;
        if (id) {
            AddCompileIndexTo(id, GetFileForForm(this, -1));
            unk1A8 = dynamic_cast<BGSBodyPartData*>(LookupFormByID(id));
        }
        id = unk1B0Id;
        if (id) {
            AddCompileIndexTo(id, GetFileForForm(this, -1));
            unk1B0 = dynamic_cast<TESActorBase*>(LookupFormByID(id));
        }
        SetFormFlag(this, true);
    }
}
