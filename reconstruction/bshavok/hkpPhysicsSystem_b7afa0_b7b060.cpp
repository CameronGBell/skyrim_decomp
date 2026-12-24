// Source exposure: mixed (FNV and Fallout 3 siblings, for a resemblance only; the 2013 symbol map; run-time type information of the image; the pinned image listing; through hkpPhysicsSystem_b7afa0.h, the sources that header names).
// Code origin: written as a twin of 0xb7afa0 (bshavok/hkpPhysicsSystem_b7afa0); only the array differs
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb7b060 hkpPhysicsSystem_b7afa0::removeConstraint
// CI hash: 0xb7b060 ?removeConstraint@hkpPhysicsSystem_b7afa0@@QEAAXH@Z
// Adapted bodies: none beyond the twin named above
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/shape/deprecated/storagemesh/hkpstoragemeshshape.cpp:682 resembles CopyElements (found by a similarity scan after drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/collide/shape/deprecated/storagemesh/hkpstoragemeshshape.cpp:1129 resembles CopyElements (found by a similarity scan after drafting; nothing was adapted from it; CC0-1.0)
#include "hkpPhysicsSystem_b7afa0_b7b060.h"

// Gives up the reference to the constraint at the index and moves the last constraint into its place.
void hkpPhysicsSystem_b7afa0::removeConstraint(std::int32_t a_index)
{
    constraints._data[a_index]->RemoveReference();
    RemoveAt(constraints, a_index);
}
