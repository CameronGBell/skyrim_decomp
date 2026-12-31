// Source exposure: mixed (community headers, CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkLimitedHingeConstraintCinfo, hkConstraintCinfo, hkSerializableCinfo, hkpLimitedHingeConstraintData, hkpConstraintData, hkReferencedObject: EXE_RTTI
// hkMemoryAllocator, BlockAlloc, BlockFree, memSizeAndFlags, referenceCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpLimitedHingeConstraintData::hkpLimitedHingeConstraintData: CRASHLOGGER_PDB(59818@2026.10.24)
// hkMemoryRouter, g_hkMemoryRouterTlsSlot, TlsGetValue, heap58, routerSlot, unk10, CreateConstraintData, createdData, byteCount, block: GUESS(low)
// unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/AutoMemContext.h"
#include "hkReferencedObject_108f760.h"

class hkpLimitedHingeConstraintData : public hkpConstraintData
{
public:
    hkpLimitedHingeConstraintData();

    std::uint8_t unk10[0x100];
};
static_assert(0x110 == sizeof(hkpLimitedHingeConstraintData), "the allocation size the function requests");

struct hkLimitedHingeConstraintCinfo : public hkConstraintCinfo
{
public:
    // Creates the constraint data once and returns the size of that object.
    std::uint32_t CreateConstraintData();
};
