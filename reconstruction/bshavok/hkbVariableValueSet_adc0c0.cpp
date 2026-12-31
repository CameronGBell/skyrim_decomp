// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing, community declarations, CrashLogger PDB names, sibling symbol map and Fallout 4 sibling code through hkArrayOps.h, plus FNV and Fallout 4 sibling similarities reported but not opened).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xadc0c0 hkbVariableValueSet::AddVariant
// CI hash: 0xadc0c0 ?AddVariant@hkbVariableValueSet@@QEAAHPEAVhkReferencedObject@@@Z
// Adapted bodies: none in this unit. The included hkArrayOps.h credits the Fallout 4 sibling. Similarities to hkRefVariant are noted in the header.
#include "hkbVariableValueSet_adc0c0.h"

// Store the variant's index in a new word and return that word's index.
int hkbVariableValueSet::AddVariant(hkReferencedObject* a_object)
{
    const int index = wordVariableValues._size;
    hkArrayOps::PushBack(wordVariableValues, hkbVariableValue{ variantVariableValues._size });
    hkArrayOps::Append(variantVariableValues, hkRefVariant(a_object));
    return index;
}
