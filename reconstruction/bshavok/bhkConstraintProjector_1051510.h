// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpConstraintListener_1051510: EXE_RTTI STANDIN; the class is hkpConstraintListener there
// bhkConstraintProjector::unk08, a_ptr: GUESS(low)
// bhkConstraintProjector::~bhkConstraintProjector: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>

#include "bshavok/hkSizedBlock.h"

// The merged hkpConstrainedSystemFilter_ba56a0.h declares hkpConstraintListener without its class allocator, which the
// deleting destructor of the derived class below calls.
class hkpConstraintListener_1051510
{
public:
    virtual ~hkpConstraintListener_1051510() {}

    // The class allocator Havok classes declare for themselves. It gives back this class's own size,
    // also for a derived class that declares no allocator.
    static void operator delete(void* a_ptr)
    {
        if (a_ptr) {
            hkSizedBlock::Free(a_ptr, sizeof(hkpConstraintListener_1051510));
        }
    }
};
static_assert(sizeof(hkpConstraintListener_1051510) == 0x8, "hkpConstraintListener_1051510 size");

// Nested in bhkWorld in the image; it stands on its own here because the merged bhkWorld does not declare it.
class bhkConstraintProjector : public hkpConstraintListener_1051510
{
public:
    bhkConstraintProjector();
    ~bhkConstraintProjector() override;  // callee at 0x1050f70

    std::uint64_t unk08[4];  // 08
};
static_assert(sizeof(bhkConstraintProjector) == 0x28, "bhkConstraintProjector size");
