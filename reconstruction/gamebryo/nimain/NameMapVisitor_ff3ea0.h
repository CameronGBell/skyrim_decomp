// Source exposure: mixed (the pinned image listing; the merged gamebryo/nimain/FreeFunction_6b8be0.cpp; community headers and CrashLogger PDB names through the included gamebryo/nimain/FreeFunction_6b8be0.h; the sources of the included unmapped/support/ScatterTable_f004d0.h, FO4 PDB names among them, labelled there).
// Code origin: written from the pinned image listing; the walk is TraverseScenegraphObjects of the included FreeFunction_6b8be0.h, and the visitor follows ClearCollisionFlagVisitor of the same header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NameMapVisitor_ff3ea0 follows ClearCollisionFlagVisitor of the merged FreeFunction_6b8be0.h
// TraverseScenegraphObjects: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSVisitControl, kContinue: from FreeFunction_6b8be0.h, labelled there
// NiAVObject, name, AsGeometry: from gamebryo/nimain/NiAVObject.h and NiObject.h, included through FreeFunction_6b8be0.h, labelled there
// ScatterTable_f004d0, FixedString_f004d0, NoOpPreviousValueFunctor_f004d0, SetAtImpl: from unmapped/support/ScatterTable_f004d0.h, labelled there
// NameMapOwner_ff3ea0, NameMapVisitor_ff3ea0: STANDIN GUESS(low)
// unk00, names, owner, object, value, previous: GUESS(low)
#pragma once

#include <cstdint>

#include "FreeFunction_6b8be0.h"
#include "../../unmapped/support/ScatterTable_f004d0.h"

// Holds the table that finds objects by their name.
struct NameMapOwner_ff3ea0
{
    std::uint64_t       unk00;  // 00
    ScatterTable_f004d0 names;  // 08
};

// Records every object that is not a geometry under its name.
struct NameMapVisitor_ff3ea0
{
    // Adds the object to the table unless it is a geometry, and keeps walking.
    BSVisitControl operator()(NiAVObject* object)
    {
        void* value = object;
        if (!object->AsGeometry()) {
            NoOpPreviousValueFunctor_f004d0 previous;
            // FixedString_f004d0 is the table's name for the pooled string: one pointer, as the name is. Merged factory tables cast the same way.
            owner->names.SetAtImpl(reinterpret_cast<const FixedString_f004d0&>(object->name), value, previous);
        }
        return BSVisitControl::kContinue;
    }

    NameMapOwner_ff3ea0* owner;  // 00
};
