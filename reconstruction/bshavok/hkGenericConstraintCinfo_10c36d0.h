// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkGenericConstraintCinfo, hkConstraintCinfo, hkSerializableCinfo, hkpGenericConstraintData, hkpConstraintData, hkReferencedObject: EXE_RTTI
// hkMemoryAllocator, BlockAlloc, BlockFree, memSizeAndFlags, referenceCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkMemoryRouter, g_hkMemoryRouterTlsSlot, TlsGetValue, heap58, routerSlot, CreateConstraintData, createdData, byteCount, block: GUESS(low)
// unk00, unk10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/AutoMemContext.h"
#include "hkReferencedObject_108f760.h"

class hkpGenericConstraintData : public hkpConstraintData
{
public:
    hkpGenericConstraintData();

    std::uint8_t unk10[0x70];
};
static_assert(0x80 == sizeof(hkpGenericConstraintData), "the allocation size the function requests");

struct hkGenericConstraintCinfo : public hkConstraintCinfo
{
public:
    // Creates the constraint data once and returns the size of that object.
    std::uint32_t CreateConstraintData();
};
