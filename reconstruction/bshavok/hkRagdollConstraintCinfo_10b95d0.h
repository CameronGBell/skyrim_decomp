// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkRagdollConstraintCinfo, hkConstraintCinfo, hkSerializableCinfo, hkpRagdollConstraintData, hkpConstraintData, hkReferencedObject: EXE_RTTI
// hkMemoryAllocator, BlockAlloc, BlockFree, memSizeAndFlags, referenceCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkMemoryRouter, g_hkMemoryRouterTlsSlot, TlsGetValue, heap58, routerSlot, CreateConstraintData, createdData, byteCount, block: GUESS(low)
// unk00, unk10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/AutoMemContext.h"
#include "hkReferencedObject_108f760.h"

class hkpRagdollConstraintData : public hkpConstraintData
{
public:
    hkpRagdollConstraintData();

    std::uint8_t unk10[0x170];
};
static_assert(0x180 == sizeof(hkpRagdollConstraintData), "the allocation size the function requests");

struct hkRagdollConstraintCinfo : public hkConstraintCinfo
{
public:
    // Creates the constraint data once and returns the size of that object.
    std::uint32_t CreateConstraintData();
};
