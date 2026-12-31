// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkaAnimationControl: EXE_RTTI
// hkaAnimationBinding: EXE_RTTI STANDIN; only what these functions need is declared
// hkaAnimationControl::binding: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk10, unk40: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkaAnimationBinding;

class hkaAnimationControl : public hkReferencedObject
{
public:
    explicit hkaAnimationControl(const hkaAnimationBinding* a_binding);  // callee at 0xbfd240
    virtual ~hkaAnimationControl();

    std::uint8_t               unk10[0x28];  // 10
    const hkaAnimationBinding* binding;      // 38
    std::uint8_t               unk40[0x18];  // 40
};
