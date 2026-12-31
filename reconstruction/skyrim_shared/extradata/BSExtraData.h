// Source exposure: mixed (names and declarations from community headers; base classes, sizes and
// the compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and declarations from the community headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSExtraData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BSExtraData::~BSExtraData, BSExtraData::GetType, BSExtraData::IsNotEqual: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); GetType returns the underlying integer of the enumeration there
// unknown08: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class BSExtraData
{
public:
    BSExtraData();
    virtual ~BSExtraData() {}  // 00, compared: 0x156400 (scalar deleting destructor)
    virtual std::uint32_t GetType() const;  // 01
    virtual bool IsNotEqual(const BSExtraData* a_rhs) const;  // 02, compared: 0x1565d0

    // TODO members: replace part of the padding with the members the bodies read,
    // keeping every offset and the size check true.
    std::uint8_t unknown08[0x8];  // 08
};
static_assert(sizeof(BSExtraData) == 0x10, "BSExtraData size");
