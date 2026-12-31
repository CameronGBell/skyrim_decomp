// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSEventOnDeactivateModifier: EXE_RTTI
// hkStringPtr::_data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkStringPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// g_eventNeedsEventSet, IsValid, unk00, eventId: GUESS(low); offsets and sizes are from the listing
// Bases left out: BSEventOnDeactivateModifier (hkbModifier)
#pragma once

#include <cstddef>
#include <cstdint>

class hkStringPtr
{
public:
    hkStringPtr& operator=(const char* a_text);  // callee at 0xaa77f0
    const char* _data;  // 00
};
extern const char g_eventNeedsEventSet[];
class BSEventOnDeactivateModifier
{
public:
    bool IsValid(hkStringPtr& a_error) const;
    std::uint8_t unk00[0x50];  // 00
    std::int32_t eventId;      // 50
};
