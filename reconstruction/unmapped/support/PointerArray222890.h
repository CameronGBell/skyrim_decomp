// Source exposure: mixed (CrashLogger PDB names, through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the array types come from the merged header.
// SPDX-License-Identifier: CC0-1.0
// PointerArray222890, PointerArray222890::PointerArray222890, Item222890: GUESS(low) STANDIN; an engine array (BSTArray) whose element type is unknown; its elements have the size of a pointer
// BSTArrayBase::InitialReserve: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included merged BGSProcedureFleeExecState_469ee0.h
// BSTArrayHeapAllocator, BSTArrayBase, FleeArrayFunctor: declared and labelled in the included merged BGSProcedureFleeExecState_469ee0.h
// Run-time type information names the class of the functor BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>; the merged header calls it FleeArrayFunctor.
#pragma once

#include <cstdint>

#include "../../skyrim_shared/forms/BGSProcedureFleeExecState_469ee0.h"

struct Item222890;

// An engine array that is created with room for a number of elements.
class PointerArray222890 : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    explicit PointerArray222890(std::uint32_t a_capacity);  // compared: 0x222890
};
static_assert(sizeof(PointerArray222890) == 0x18, "PointerArray222890 size");
