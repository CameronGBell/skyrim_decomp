// Source exposure: mixed (CrashLogger PDB names, through the included header; the pinned image listing).
// Code origin: adapted from unmapped/support/PointerArray222890.h and .cpp of pull request 3682, the same function for another element type.
// SPDX-License-Identifier: CC0-1.0
// PointerArraybead90, PointerArraybead90::PointerArraybead90, Itembead90: GUESS(low) STANDIN; an engine array (BSTArray) whose element type is unknown; its elements have the size of a pointer
// BSTArrayBase::InitialReserve: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included merged BGSProcedureFleeExecState_469ee0.h
// BSTArrayHeapAllocator, BSTArrayBase, FleeArrayFunctor: declared and labelled in the included merged BGSProcedureFleeExecState_469ee0.h
// Run-time type information names the class of the functor BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>; the merged header calls it FleeArrayFunctor.
#pragma once

#include <cstdint>

#include "../../skyrim_shared/forms/BGSProcedureFleeExecState_469ee0.h"

struct Itembead90;

// An engine array that is created with room for a number of elements.
class PointerArraybead90 : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    explicit PointerArraybead90(std::uint32_t a_capacity);  // compared: 0xbead90
};
static_assert(sizeof(PointerArraybead90) == 0x18, "PointerArraybead90 size");
