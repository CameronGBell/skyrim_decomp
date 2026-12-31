// Source exposure: mixed (community headers, through the merged MemoryManager.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the array allocation follows the merged leaves/NiTNewInterface.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ParameterTable14dcff0, NamedType14dcff0, name, type, entries, parameterCount, totalCount, a_parameterCount, a_localCount: GUESS(low); the callers build script functions
#pragma once

#include "../bscore/MemoryManager.h"

#include <cstddef>
#include <cstdint>

// The name of a variable, kept as a pooled string, with one more word for its type.
struct NamedType14dcff0
{
    NamedType14dcff0();   // callee at 0x14dd680
    ~NamedType14dcff0();  // callee at 0x14dd6b0

    // Arrays of names come from the game heap.
    static void* operator new[](std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    const char*   name;  // 00
    std::uint64_t type;  // 08
};
static_assert(sizeof(NamedType14dcff0) == 0x10, "NamedType14dcff0 size");

// The parameters of a script function, followed by its other variables.
class ParameterTable14dcff0
{
public:
    ParameterTable14dcff0(std::uint16_t a_parameterCount, std::uint16_t a_localCount);  // compared: 0x14dcff0

    NamedType14dcff0* entries;         // 00
    std::uint16_t     parameterCount;  // 08
    std::uint16_t     totalCount;      // 0A
};
static_assert(offsetof(ParameterTable14dcff0, totalCount) == 0x0A, "ParameterTable14dcff0::totalCount offset");
