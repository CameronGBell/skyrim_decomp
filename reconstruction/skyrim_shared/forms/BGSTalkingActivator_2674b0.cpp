// Source exposure: mixed (community headers; the pinned image listing, CrashLogger PDB names, RTTI).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2674b0 BGSTalkingActivator::ReadFromSaveGame_140212DC0
// BGSLoadGameBuffer::ReadFormID: CRASHLOGGER_PDB(59818@2026.10.24)
// LoadGameBufferView, LookupByID, unk40: GUESS(low)
// Adapted bodies: none
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
#include "../refs/TESObjectREFR_2e6f30.h"
#include "BGSTalkingActivator_2674b0.h"

#include <cstddef>
#include <cstdint>

// Exact scoped name so the cast type descriptor binds to the target descriptor by name.

namespace ResearchLayouts
{
TESForm* LookupByID(std::uint32_t a_formID);  // stand-in declaration for the by-id lookup

class LoadGameBufferView
{
public:
    void ReadFormID(std::uint32_t& a_outFormID);

    std::uint8_t unk00[0x40];
    std::uint32_t unk40;  // 40
};
static_assert(offsetof(LoadGameBufferView, unk40) == 0x40, "unk40 offset");
}

void BGSTalkingActivator::ReadFromSaveGame_140212DC0(BGSLoadFormBuffer* a_buf)
{
    TESObjectACTI::ReadFromSaveGame(a_buf);

    auto* buf = reinterpret_cast<ResearchLayouts::LoadGameBufferView*>(a_buf);
    const bool hasTempRef = ((buf->unk40 >> 0x17) & 1) != 0;
    if (hasTempRef)
    {
        std::uint32_t formID = 0;
        buf->ReadFormID(formID);
        tempRef = dynamic_cast<TESObjectREFR*>(ResearchLayouts::LookupByID(formID));
    }
}
