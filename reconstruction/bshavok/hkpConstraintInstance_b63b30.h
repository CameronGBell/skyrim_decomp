// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkSmallArray_b4abb0.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpConstraintListener, hkpConstraintInstance: EXE_RTTI STANDIN; only what these functions need is declared
// hkpConstraintInstance::listeners: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AddConstraintListener, unk10: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkSmallArray_b4abb0.h"

class hkpConstraintListener;

class hkpConstraintInstance : public hkReferencedObject
{
public:
    void AddConstraintListener(hkpConstraintListener* a_listener);

    std::uint8_t                         unk10[0x30];  // 10
    hkSmallArray<hkpConstraintListener*> listeners;    // 40
};
