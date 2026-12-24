// Source exposure: binary-analysis (the pinned image listing).
// Code origin: another instance of the matched 0x1309010; the handle is included from reconstruction/unmapped/support/OperationHandle1309010.h.
// Adapted bodies: none in this file; the included header names its own
// SPDX-License-Identifier: CC0-1.0
// Operation146c010, Operation146c010::Detach, Unk_00 to Unk_06: GUESS(low)
#pragma once

#include <cstddef>

#include "OperationHandle1309010.h"

// The operation of this handle. The merged Obj1461b50.h declares the function as Obj1461b50::Clear, but that class has
// no members, so the handle of OperationHandle1309010.h is used.
class Operation146c010
{
public:
    // Slots not established; placeholders stand in front of the called one.
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();

    // Called on the operation when a handle lets go of it; what it does is not known.
    virtual void Detach();  // 07
};

static_assert(offsetof(OperationHandle1309010<Operation146c010>, shared) == 0x08, "shared offset");
