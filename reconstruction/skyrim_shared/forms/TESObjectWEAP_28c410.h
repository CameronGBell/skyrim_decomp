// Source exposure: mixed (pinned community declarations and private target analysis).
// Code origin: original handwritten reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectWEAP, TESObjectWEAP::Data, TESObjectWEAP::weaponData, TESObjectWEAP::Data::animationType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Setting: EXE_RTTI STANDIN; through skyrim/ai/combat/Setting.h
// TESObjectWEAP::Function28c410, g_weaponTypeSettings, unk000, unobservedPrefix: GUESS(low); settings table purpose is unknown
// Setting::data, Setting::Data::f: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim/ai/combat/Setting.h
#pragma once

#include <cstdint>
#include <cstddef>
#include "../../skyrim/ai/combat/Setting.h"

extern Setting* g_weaponTypeSettings[];

class TESObjectWEAP
{
public:
    struct Data {
        char unobservedPrefix[0x35];
        // The target indexes through a signed byte; NG uses an unsigned byte.
        std::int8_t animationType;
    };
    char unk000[0x168];
    Data weaponData;

    float Function28c410() const;
};

static_assert(offsetof(TESObjectWEAP, weaponData) + offsetof(TESObjectWEAP::Data, animationType) == 0x19d, "weapon type offset");
