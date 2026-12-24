// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CopyableCallable12bc2f0: GUESS(low) STANDIN; named after its twin at 0x12bc530, which is a CopyableCallable
// callable: GUESS(low); the lambda captures one std::function, its parameters are not known
// CopyableCallable: CRASHLOGGER_PDB(59818@2026.10.24); the name of the twin at 0x12bc530
#pragma once

#include <cstddef>
#include <functional>

// The heap wrapper of a lambda. All the lambda captures is the function that it calls.
class CopyableCallable12bc2f0
{
public:
    CopyableCallable12bc2f0();
    virtual ~CopyableCallable12bc2f0() = default;  // compared: 0x12bc2f0, the scalar deleting destructor

    std::function<void()> callable;  // 08
};
static_assert(offsetof(CopyableCallable12bc2f0, callable) == 0x08, "callable offset");
static_assert(sizeof(CopyableCallable12bc2f0) == 0x48, "the size that the deleting destructor frees");
