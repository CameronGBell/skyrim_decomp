// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CopyableCallable12bc530: CRASHLOGGER_PDB(59818@2026.10.24); bnet_std::detail::FunctionImpl::CopyableCallable there, the address suffix is added here
// callable: GUESS(low); the lambda captures one std::function, its parameters are not known
#pragma once

#include <cstddef>
#include <functional>

// The heap wrapper of a lambda. All the lambda captures is the function that it calls.
class CopyableCallable12bc530
{
public:
    CopyableCallable12bc530();
    virtual ~CopyableCallable12bc530() = default;  // compared: 0x12bc530, the scalar deleting destructor

    std::function<void()> callable;  // 08
};
static_assert(offsetof(CopyableCallable12bc530, callable) == 0x08, "callable offset");
static_assert(sizeof(CopyableCallable12bc530) == 0x48, "the size that the deleting destructor frees");
