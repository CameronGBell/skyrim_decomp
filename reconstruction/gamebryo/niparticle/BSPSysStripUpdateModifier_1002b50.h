// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the listing and community declarations only
// BSPSysStripUpdateModifier, NiPSysModifier: EXE_RTTI
// unk08, field30: GUESS(low)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
#pragma once

#include <cstdint>
#include "../../bscore/BSFixedString.h"

class NiPSysModifier
{
public:
    NiPSysModifier(const BSFixedString& a_name, std::uint32_t a_order);
    virtual ~NiPSysModifier();

    // 08
    std::uint64_t unk08[0x5];
};
static_assert(0x30 == sizeof(NiPSysModifier), "modifier base size");

class BSPSysStripUpdateModifier : public NiPSysModifier
{
public:
    BSPSysStripUpdateModifier(const char* a_name, float a_updateValue);

    // 30
    float field30;
};
