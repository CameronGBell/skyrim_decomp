// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original filter from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x612d50 Function612d50
// CI hash: 0x612d50 ?Function612d50@@YA_NPEATSaveChangeFlags612d50@@PEAVTESForm@@@Z
// Adapted bodies: none
#include "FreeFunction_612d50.h"
#include "../../skyrim_shared/forms/TESDataHandler_1e6010.h"

// Keeps only the change flags that still matter for this form and says whether anything is left to save.
bool Function612d50(SaveChangeFlags612d50* a_flags, TESForm* a_form)
{
    SaveChangeFlags612d50 kept{};
    bool                  isTemporary = false;
    const std::uint8_t    type = static_cast<std::uint8_t>(a_form->formType);
    switch (type) {
    case kReference:
    case kActorCharacter:
    // the projectile and hazard reference types sit between the actor type and kHazard
    case kActorCharacter + 1:
    case kActorCharacter + 2:
    case kActorCharacter + 3:
    case kActorCharacter + 4:
    case kActorCharacter + 5:
    case kActorCharacter + 6:
    case kActorCharacter + 7:
    case kHazard: {
        if (TESDataHandler::singleton->IsTemporaryFormID(a_form->formID)) {
            isTemporary = true;
        }
        if (static_cast<TESObjectREFR*>(a_form)->Function2e4a60()) {
            kept.raw = SingleFlag(a_flags->raw, kBit28);
            if (IsSet(a_flags->raw, kBit27)) {
                kept.bits.bit27 = 1;
            }
        }
        if (type == kActorCharacter && IsSet(a_flags->raw, kBit18)) {
            kept.bits.bit18 = 1;
        }
        break;
    }
    case kQuest: {
        kept.raw = SingleFlag(a_flags->raw, kBit30);
        break;
    }
    }
    *a_flags = kept;
    return kept.raw != 0 || isTemporary;
}
