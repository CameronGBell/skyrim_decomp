// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing, community declarations, CrashLogger PDB names, sibling symbol map and Fallout 4 sibling code through hkArrayOps.h, plus FNV and Fallout 4 sibling similarities reported but not opened).
// Code origin: original reconstruction from the pinned image listing.
// hkbVariableValueSet: EXE_RTTI
// _size, hkReferencedObject, AddReference, RemoveReference: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkRefVariant, hkbVariableValue, wordVariableValues, variantVariableValues: CRASHLOGGER_PDB(59818@2026.10.24)
// hkArrayOps, PushBack, Append: declared and labelled in bshavok/hkArrayOps.h
// object, a_other: declared and labelled in hkRefVariant_bfab20.h
// value, AddVariant, a_object: declared and labelled in hkbVariableValueSet_adfe00.h
// index: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/hkRefVariant.h:12 resembles hkRefVariant (not opened while drafting, nothing adapted, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/hkPlanarPrelude.h:8864 resembles hkRefVariant (not opened while drafting, nothing adapted, CC0-1.0)
#pragma once

#include "bshavok/hkbVariableValueSet_adfe00.h"
#include "bshavok/hkRefVariant_bfab20.h"
#include "bshavok/hkArrayOps.h"

// Hold the new reference before storing it.
inline hkRefVariant::hkRefVariant(hkReferencedObject* a_object)
{
    if (a_object) {
        a_object->AddReference();
    }
    object = a_object;
}

// Each variant owns a reference.
inline hkRefVariant::hkRefVariant(const hkRefVariant& a_other) : hkRefVariant(a_other.object) {}

// Release the reference when the variant leaves scope.
inline hkRefVariant::~hkRefVariant()
{
    if (object) {
        object->RemoveReference();
    }
}
