// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// BuildInstructionOffsetMapFunctor: CRASHLOGGER_PDB(59818@2026.10.24); the class whose deleting destructor this is
// FunctorBase14dc860, unk08, unk18: GUESS(low) STANDIN; a base whose destructor is called, and the table
// ScatterTable_14dc490: from the included header, labelled there
// SPDX-License-Identifier: CC0-1.0
#pragma once

#include <cstddef>
#include <cstdint>

#include "../support/ScatterTable_14dc490.h"

class FunctorBase14dc860
{
public:
    FunctorBase14dc860();
    virtual ~FunctorBase14dc860();  // 00, callee at 0x14a33f0

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(FunctorBase14dc860) == 0x18, "FunctorBase14dc860 size");

class BuildInstructionOffsetMapFunctor : public FunctorBase14dc860
{
public:
    BuildInstructionOffsetMapFunctor();  // emission helper, not compared

    ScatterTable_14dc490 unk18;  // 18
};
static_assert(offsetof(BuildInstructionOffsetMapFunctor, unk18) == 0x18, "unk18 offset");
static_assert(sizeof(BuildInstructionOffsetMapFunctor) == 0x40, "the size the deleting destructor frees");
