// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; through hkPointerMap_acaf10.h, hkbBehaviorGraph_acaf10.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbContext::character: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkbContext: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// IsNodeActive, unk08, activeNodes: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbBehaviorGraph_acaf10.h"

class hkbContext
{
public:
    bool IsNodeActive(const void* a_node) const;

    const hkbCharacter* character;    // 00
    std::uint8_t        unk08[0x8];   // 08
    const hkPointerMap* activeNodes;  // 10
};
