// Source exposure: mixed (FNV and Fallout 3 siblings, for a resemblance only; the 2013 symbol map; run-time type information of the image; community declarations in the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb7afa0 hkpPhysicsSystem_b7afa0::removeRigidBody
// CI hash: 0xb7afa0 ?removeRigidBody@hkpPhysicsSystem_b7afa0@@QEAAXH@Z
// Adapted bodies: none
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/shape/deprecated/storagemesh/hkpstoragemeshshape.cpp:682 resembles CopyElements (found by a similarity scan after drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/collide/shape/deprecated/storagemesh/hkpstoragemeshshape.cpp:1129 resembles CopyElements (found by a similarity scan after drafting; nothing was adapted from it; CC0-1.0)
#include "hkpPhysicsSystem_b7afa0.h"

// Gives up the reference to the rigid body at the index and moves the last rigid body into its place.
void hkpPhysicsSystem_b7afa0::removeRigidBody(std::int32_t a_index)
{
    rigidBodies._data[a_index]->RemoveReference();
    RemoveAt(rigidBodies, a_index);
}
