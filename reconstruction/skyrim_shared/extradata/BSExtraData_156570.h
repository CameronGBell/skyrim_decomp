// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BSExtraData, GetType, IsNotEqual, a_rhs, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; without const, which the listing does not show
// CheckNotEqual: GUESS(low)
#pragma once

#include <cstdint>

// One piece of extra data of a reference.
class BSExtraData
{
public:
    virtual ~BSExtraData();                       // 00
    virtual std::uint32_t GetType();              // 01
    virtual bool IsNotEqual(BSExtraData* a_rhs);  // 02

    bool CheckNotEqual(BSExtraData* a_rhs);  // compared: 0x156570

    BSExtraData* next;  // 08
};
static_assert(sizeof(BSExtraData) == 0x10, "BSExtraData size");
