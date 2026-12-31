// Source exposure: mixed (pinned image, community names, CrashLogger names and sibling symbol map via TESForm_262b20.h).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x27cf80 TESObjectARMA::Function27cf80
// CI hash: 0x27cf80 ?Function27cf80@TESObjectARMA@@SAPEAXPEAVTESForm@@PEAVTESObjectREFR@@@Z
// Adapted bodies: none
#include "TESObjectARMA_27cf80.h"

// TESObjectARMA: GUESS(low); declared without bodies; the compare binds each call by position.; Callees of the compared member below
TESForm*      TESObjectARMAGetOwner(TESObjectREFR* a_ref);                       // RVA 0x300440
std::int32_t  TESObjectARMAGetIndex(TESForm* a_form);                            // RVA 0x3afeb0
std::int32_t  TESObjectARMAHasValue(void* a_string);                     // RVA 0xeb1380

void* TESObjectARMA::Function27cf80(TESForm* a_candidate, TESObjectREFR* a_ref)
{
    auto* obj = dynamic_cast<TESObjectARMA*>(a_candidate);
    if (obj == nullptr) {
        return nullptr;
    }

    if (a_ref == nullptr) {
        return &obj->models[0];
    }

    TESForm* form = TESObjectARMAGetOwner(a_ref);
    std::int32_t index = 0;
    if (form != nullptr &&
        static_cast<std::uint8_t>(form->formType) == 0x2B) {
        index = TESObjectARMAGetIndex(form);
    }

    if (TESObjectARMAHasValue(&obj->models[index].name) == 0 && index == 1) {
        index = 0;
    }

    return &obj->models[index];
}
