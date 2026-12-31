// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkPointerMap_ace3f0.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbVariableBindingSet, hkbNode: EXE_RTTI STANDIN; only what these functions need is declared
// hkbNode::cloneState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FindBindingForMember, unk10: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
// Bases left out: hkbNode (hkbBindable)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkPointerMap_ace3f0.h"
#include "hkpCdBody_b3fce0.h"

class hkbVariableBindingSet : public hkReferencedObject
{
public:
    void* FindBindingForMember(const char* a_memberPath) const;  // callee at 0xaffa70
};

class hkbNode : public hkReferencedObject
{
public:
    std::uint8_t unk10[0x32];  // 10
    std::int8_t  cloneState;   // 42
};
