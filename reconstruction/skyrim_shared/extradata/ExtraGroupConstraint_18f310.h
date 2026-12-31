// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraGroupConstraint: EXE_RTTI
// BSExtraData, BSExtraData::next, BSExtraData::GetType, BSExtraData::IsNotEqual: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraGroupConstraint::unk10, ExtraGroupConstraint::first, ExtraGroupConstraint::second, ExtraGroupConstraint::unk28: GUESS(low)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../bscore/BSFixedString.h"

class BSExtraData
{
public:
    virtual ~BSExtraData() {}
    virtual std::uint32_t GetType() const;
    virtual bool IsNotEqual(const BSExtraData* a_other) const;

    BSExtraData* next;  // 08
};

class ExtraGroupConstraint : public BSExtraData
{
public:
    ExtraGroupConstraint();
    ~ExtraGroupConstraint() override = default;

    std::uint64_t unk10;        // 10
    BSFixedString first;        // 18
    BSFixedString second;       // 20
    std::uint8_t  unk28[0x20];  // 28
};
static_assert(sizeof(ExtraGroupConstraint) == 0x48, "ExtraGroupConstraint size");
