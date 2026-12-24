// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; declarations from other repository units).
// Code origin: original reconstruction from the pinned image listing; BSTArrayHeap and the element come from FreeFunction_45c280.
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureBase, BGSProcedureBase::ParameterArray: CRASHLOGGER_PDB(59818@2026.10.24); the owner is a guess from its named methods at 0x45c5b0 and 0x45c600
// BGSProcedureBase::ParameterArray::ResolveUIDs, BGSProcedureBase::ParameterArray::entries, BGSProcedureBase::ParameterArray::resolved, ForEachParameter, a_list, a_array, a_action: GUESS(low)
#pragma once

#include "../../unmapped/support/FreeFunction_45c280.h"

class BGSProcedureBase
{
public:
    // The package data a procedure takes as its parameters.
    class ParameterArray
    {
    public:
        // Replaces each entry's UID with the package data it names, once.
        void ResolveUIDs(const BGSPackageDataList* a_list);  // compared: 0x45c4f0

        BSTArrayHeap entries;  // 00
        bool resolved;         // 18
    };
};
