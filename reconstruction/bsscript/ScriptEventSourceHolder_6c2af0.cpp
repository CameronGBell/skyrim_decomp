// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6c2af0 ScriptEventSourceHolder::Function6c2af0
// Adapted bodies: none in this file; the header states which of its bodies resemble community code.
#include "ScriptEventSourceHolder_6c2af0.h"

void ScriptEventSourceHolder::Function6c2af0(const NiPointer<TESObjectREFR>& sourceRef, std::uint32_t baseForm,
    std::uint16_t wornSlot, std::uint32_t originalRef, bool equippedNow)
{
    TESEquipEvent item{ sourceRef, baseForm, originalRef, wornSlot, equippedNow };
    equipEvents.Dispatch(&item);
}
